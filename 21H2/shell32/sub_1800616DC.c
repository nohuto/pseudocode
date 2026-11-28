/*
 * XREFs of sub_1800616DC @ 0x1800616DC
 * Callers:
 *     sub_18006160C @ 0x18006160C (sub_18006160C.c)
 *     sub_1803F1AAC @ 0x1803F1AAC (sub_1803F1AAC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800616DC(__int64 a1)
{
  _DWORD *v1; // rax
  HWND v2; // rcx

  v1 = *(_DWORD **)(a1 + 120);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( !(_DWORD)v1 )
  {
    v2 = *(HWND *)(a1 + 72);
    if ( v2 )
      LODWORD(v1) = PostMessageW(v2, 0x8001u, 0LL, 0LL);
  }
  return (int)v1;
}
