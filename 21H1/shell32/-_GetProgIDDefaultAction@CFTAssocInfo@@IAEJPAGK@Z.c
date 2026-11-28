/*
 * XREFs of ?_GetProgIDDefaultAction@CFTAssocInfo@@IAEJPAGK@Z @ 0x69C5FD7F
 * Callers:
 *     ?GetString@CFTAssocInfo@@UAGJKPAGPAK@Z @ 0x69C5EDA0 (-GetString@CFTAssocInfo@@UAGJKPAGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFTAssocInfo::_GetProgIDDefaultAction(CFTAssocInfo *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v4; // [esp+8h] [ebp-8h] BYREF

  v4 = 2 * a3;
  return (*(int (__thiscall **)(char *, const WCHAR *, _DWORD, unsigned __int16 *, unsigned int *))(*((_DWORD *)this + 1)
                                                                                                  + 44))(
           (char *)this + 4,
           L"shell",
           0,
           a2,
           &v4) != 0
       ? 0
       : -2147467259;
}
