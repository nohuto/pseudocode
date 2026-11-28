/*
 * XREFs of ?_IsBrowseInPlace@CFTAssocInfo@@IAEJPAH@Z @ 0x69C60172
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540 (-GetBOOL@CFTAssocInfo@@UAGJKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RSSubKeyExist@CRegSupport@@UAEHPBG@Z @ 0x69C11610 (-RSSubKeyExist@CRegSupport@@UAEHPBG@Z.c)
 */

int __thiscall CFTAssocInfo::_IsBrowseInPlace(CFTAssocInfo *this, int *a2)
{
  int *v2; // esi
  int v3; // edi
  int v4; // eax
  char *v6; // [esp+Ch] [ebp-10h]
  int v7; // [esp+10h] [ebp-Ch] BYREF
  int v8; // [esp+14h] [ebp-8h] BYREF

  v2 = (int *)((char *)this + 4);
  v3 = 0;
  *a2 = 0;
  v6 = (char *)this + 4;
  if ( !CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 4), L"DocObject") )
    return 1;
  v4 = *v2;
  v8 = 4;
  if ( !(*(int (__thiscall **)(char *, _DWORD, const unsigned __int16 *, int *, int *))(v4 + 44))(
          v6,
          0,
          L"BrowserFlags",
          &v7,
          &v8) )
  {
    *a2 = 1;
    return 1;
  }
  *a2 = (v7 & 8) == 0;
  return v3;
}
