/*
 * XREFs of sub_1803BE9D0 @ 0x1803BE9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BF27C @ 0x1803BF27C (sub_1803BF27C.c)
 */

__int64 __fastcall sub_1803BE9D0(LPVOID a1)
{
  HRESULT v1; // ebx

  v1 = CoInitializeEx(0LL, 4u);
  if ( v1 >= 0 )
  {
    v1 = sub_1803BF27C();
    CoUninitialize();
  }
  return (unsigned int)v1;
}
