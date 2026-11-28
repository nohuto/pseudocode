/*
 * XREFs of ?ShowSetDefaultMessage@@YGJPAUHWND__@@@Z @ 0x69A26FDA
 * Callers:
 *     _SHOpenWithDialog@8 @ 0x69A278A0 (_SHOpenWithDialog@8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A26906 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Show@CSimpleDialog@@QAEJPAI@Z @ 0x69D0E752 (-Show@CSimpleDialog@@QAEJPAI@Z.c)
 */

void *__thiscall ShowSetDefaultMessage(void *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  char v6; // [esp+0h] [ebp-5Ch]
  unsigned int v7; // [esp+0h] [ebp-5Ch]
  const char *v8; // [esp+4h] [ebp-58h]
  int v9; // [esp+8h] [ebp-54h]
  unsigned int v10; // [esp+10h] [ebp-4Ch] BYREF
  _DWORD v11[10]; // [esp+14h] [ebp-48h] BYREF
  int v12[3]; // [esp+3Ch] [ebp-20h] BYREF
  int v13; // [esp+48h] [ebp-14h] BYREF
  int v14; // [esp+58h] [ebp-4h]

  memset(v12, 0, sizeof(v12));
  v14 = 0;
  v2 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (int)v12,
                 g_hinst,
                 0x2114u,
                 v6);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v11[1] = g_hinst;
    v11[3] = v12[0];
    v11[4] = &v13;
    v13 = 33225;
    v11[0] = this;
    v11[2] = &pszSubIdList;
    v11[5] = 1;
    v11[6] = 0;
    v11[7] = 0;
    v4 = (void *)CSimpleDialog::Show((CSimpleDialog *)v11, &v10);
    v3 = v4;
    if ( (int)v4 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\openwithdlg.cpp", v4, v7, v8, v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\openwithdlg.cpp", v2, v7, v8, v9);
  }
  v14 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
  return v3;
}
