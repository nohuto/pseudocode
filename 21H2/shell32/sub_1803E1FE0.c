/*
 * XREFs of sub_1803E1FE0 @ 0x1803E1FE0
 * Callers:
 *     sub_1803E278C @ 0x1803E278C (sub_1803E278C.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 */

__int64 __fastcall sub_1803E1FE0(__int64 a1)
{
  ULONG v2; // ecx

  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 8);
    if ( v2 )
      SHChangeNotifyDeregister(v2);
    CoTaskMemFree(*(LPVOID *)a1);
  }
  return 1LL;
}
