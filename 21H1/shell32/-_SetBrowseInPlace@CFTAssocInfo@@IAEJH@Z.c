/*
 * XREFs of ?_SetBrowseInPlace@CFTAssocInfo@@IAEJH@Z @ 0x69C60368
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UAGJKH@Z @ 0x69C5F330 (-SetBOOL@CFTAssocInfo@@UAGJKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RSDeleteValue@CRegSupport@@UAEHPBG0@Z @ 0x69C114F0 (-RSDeleteValue@CRegSupport@@UAEHPBG0@Z.c)
 */

int __thiscall CFTAssocInfo::_SetBrowseInPlace(CFTAssocInfo *this, int a2)
{
  int v3; // eax
  int v4; // esi
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF

  v6 = 4;
  if ( (*(int (__thiscall **)(char *, _DWORD, const unsigned __int16 *, int *, int *))(*((_DWORD *)this + 1) + 44))(
         (char *)this + 4,
         0,
         L"BrowserFlags",
         &v7,
         &v6) )
  {
    if ( a2 )
      v3 = v7 & 0xFFFFFFF7;
    else
      v3 = v7 | 8;
  }
  else
  {
    v3 = a2 != 0 ? 0 : 8;
  }
  v7 = v3;
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 1);
    v6 = v3;
    (*(void (__thiscall **)(char *, _DWORD, const unsigned __int16 *, int *, int, int, int))(v4 + 40))(
      (char *)this + 4,
      0,
      L"BrowserFlags",
      &v6,
      4,
      4,
      -1);
  }
  else
  {
    CRegSupport::RSDeleteValue((CFTAssocInfo *)((char *)this + 4), 0, L"BrowserFlags");
  }
  return 0;
}
