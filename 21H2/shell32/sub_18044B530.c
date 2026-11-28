/*
 * XREFs of sub_18044B530 @ 0x18044B530
 * Callers:
 *     sub_18044B7B0 @ 0x18044B7B0 (sub_18044B7B0.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     sub_1801EB034 @ 0x1801EB034 (sub_1801EB034.c)
 *     sub_18044B9B0 @ 0x18044B9B0 (sub_18044B9B0.c)
 */

unsigned int __fastcall sub_18044B530(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int result; // eax
  ULONG v4; // ecx
  HWND v5; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
    sub_18044B9B0(v2);
  result = (unsigned int)sub_1801EB034((void **)(a1 + 64));
  v4 = *(_DWORD *)(a1 + 72);
  if ( v4 )
  {
    result = SHChangeNotifyDeregister(v4);
    *(_DWORD *)(a1 + 72) = 0;
  }
  v5 = *(HWND *)(a1 + 80);
  if ( v5 )
  {
    result = DestroyWindow(v5);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  return result;
}
