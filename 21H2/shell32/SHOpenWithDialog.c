/*
 * XREFs of SHOpenWithDialog @ 0x1801EAE10
 * Callers:
 *     SHELL32_SHOpenWithDialog @ 0x1802CC2E0 (SHELL32_SHOpenWithDialog.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E9270 @ 0x1801E9270 (sub_1801E9270.c)
 *     sub_1801E9318 @ 0x1801E9318 (sub_1801E9318.c)
 *     sub_1801E9448 @ 0x1801E9448 (sub_1801E9448.c)
 *     sub_1801E95DC @ 0x1801E95DC (sub_1801E95DC.c)
 *     sub_1801E96CC @ 0x1801E96CC (sub_1801E96CC.c)
 *     sub_1801EA204 @ 0x1801EA204 (sub_1801EA204.c)
 *     sub_1801EA310 @ 0x1801EA310 (sub_1801EA310.c)
 *     sub_1801EA420 @ 0x1801EA420 (sub_1801EA420.c)
 *     sub_1801EA530 @ 0x1801EA530 (sub_1801EA530.c)
 *     sub_1801EAB20 @ 0x1801EAB20 (sub_1801EAB20.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  LPCWSTR v4; // r15
  LPCWSTR pcszClass; // rbx
  int v6; // edi
  HRESULT v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h]
  _QWORD v11[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v12[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v13[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  _WORD v14[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  sub_1801E95DC(ImageFileName);
  sub_1801E96CC((__int64)poainfo, v14);
  v4 = &pszStart;
  pcszClass = &pszStart;
  v6 = 0;
  if ( poainfo->pcszClass )
    pcszClass = poainfo->pcszClass;
  sub_1801E9270((__int64)v13, (__int64)"SHOpenWithDialogActivity");
  v13[0] = off_1805D60B8;
  sub_1801EA310((__int64)v13, (__int64)ImageFileName, (__int64)v14, (__int64)pcszClass, poainfo->oaifInFlags);
  if ( (poainfo->oaifInFlags & 4) != 0 )
  {
    v9 = *(_OWORD *)&poainfo->pcszFile;
    v10 = *(_QWORD *)&poainfo->oaifInFlags;
    memset(v11, 0, sizeof(v11));
    if ( (poainfo->oaifInFlags & 0xC0) != 0 && !UrlIsW(poainfo->pcszFile, URLIS_URL) )
    {
      v7 = sub_180026FF8((__int64)v11, (__int64)L"%s:", poainfo->pcszFile);
      if ( v7 < 0 )
      {
LABEL_14:
        sub_180055200((__int64)v11);
        goto LABEL_15;
      }
      *(_QWORD *)&v9 = v11[0];
    }
    v7 = sub_1801EAB20((__int64)hwndParent, (__int64)&v9);
    if ( v7 >= 0 && !poainfo->oaifInFlags )
      v7 = 1;
    goto LABEL_14;
  }
  if ( poainfo->pcszClass )
    v4 = poainfo->pcszClass;
  sub_1801E9270((__int64)v12, (__int64)"SHOpenWithDialogToSetDefaultActivity");
  v12[0] = off_1805D60A0;
  sub_1801EA420((__int64)v12, (__int64)ImageFileName, (__int64)v14, (__int64)v4, poainfo->oaifInFlags);
  sub_1801EA204((__int64)hwndParent);
  sub_1801EA530((__int64)v12, 0);
  v12[0] = off_1805D60A0;
  sub_1801E9448(v12);
  sub_1801E9318((__int64)v12);
  v7 = 0;
LABEL_15:
  if ( v7 != -2147023673 )
    v6 = v7;
  sub_1801EA530((__int64)v13, v6);
  v13[0] = off_1805D60B8;
  sub_1801E9448(v13);
  sub_1801E9318((__int64)v13);
  return v7;
}
