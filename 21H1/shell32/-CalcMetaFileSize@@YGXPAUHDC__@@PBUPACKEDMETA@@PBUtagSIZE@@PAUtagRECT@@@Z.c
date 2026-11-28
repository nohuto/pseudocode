/*
 * XREFs of ?CalcMetaFileSize@@YGXPAUHDC__@@PBUPACKEDMETA@@PBUtagSIZE@@PAUtagRECT@@@Z @ 0x69BE13CB
 * Callers:
 *     ?CreateMetaFileFromClipboardProperty@@YGJPAEIUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69BE17F4 (-CreateMetaFileFromClipboardProperty@@YGJPAEIUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CalcMetaFileSize(
        unsigned __int16 *a1@<edx>,
        HDC a2@<ecx>,
        HDC a3,
        const struct PACKEDMETA *a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6)
{
  int v8; // eax
  unsigned int v9; // eax
  tagPOINT pt; // [esp+Ch] [ebp-Ch] BYREF

  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = 0;
  if ( a1[1] && a1[2] )
  {
    SetMapMode(a2, *a1);
    v8 = *a1;
    if ( v8 == 7 || v8 == 8 )
    {
      SetWindowExtEx(a2, a1[1], a1[2], 0);
      SetViewportExtEx(a2, a1[1], a1[2], 0);
    }
    pt.x = a1[1];
    pt.y = a1[2];
    LPtoDP(a2, &pt, 1);
    *((_DWORD *)a4 + 2) = abs32(pt.x);
    v9 = abs32(pt.y);
  }
  else
  {
    *(_DWORD *)((HDC__ *)a4 + 2) = *(_DWORD *)a3;
    v9 = *((_DWORD *)a3 + 1);
  }
  *((_DWORD *)a4 + 3) = v9;
}
