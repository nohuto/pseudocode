/*
 * XREFs of sub_18004F6A0 @ 0x18004F6A0
 * Callers:
 *     sub_18004D640 @ 0x18004D640 (sub_18004D640.c)
 *     sub_1805741C0 @ 0x1805741C0 (sub_1805741C0.c)
 * Callees:
 *     sub_18004F710 @ 0x18004F710 (sub_18004F710.c)
 *     sub_18004F73C @ 0x18004F73C (sub_18004F73C.c)
 *     sub_18004F79C @ 0x18004F79C (sub_18004F79C.c)
 *     sub_18055D29C @ 0x18055D29C (sub_18055D29C.c)
 */

__int64 __fastcall sub_18004F6A0(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v5; // rdx
  __int64 result; // rax
  HWND v7; // rcx
  __int64 v8; // rcx

  v2 = *(_DWORD *)(a1 + 120);
  if ( (v2 & 0x2000) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v5 + 336) & 1) != 0 )
    {
      sub_18004F79C(a1, *(_QWORD *)(v5 + 280));
      v2 = *(_DWORD *)(a1 + 120);
    }
  }
  if ( a2 )
  {
    sub_18004F73C(a1);
    result = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)(result + 272) )
      result = sub_18004F710();
  }
  else
  {
    v7 = *(HWND *)(a1 + 16);
    *(_DWORD *)(a1 + 120) = v2 & 0xFFFFBFFF;
    KillTimer(v7, 0x8009uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x800BuLL);
    result = *(_QWORD *)(a1 + 40);
    v8 = *(_QWORD *)(result + 272);
    if ( v8 )
      result = sub_18055D29C(v8, 1LL);
  }
  *(_DWORD *)(a1 + 120) &= ~0x20000u;
  return result;
}
