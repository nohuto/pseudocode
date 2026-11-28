/*
 * XREFs of _SetDefaultAssociationForAssocHandler@12 @ 0x69CC5953
 * Callers:
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z @ 0x69AEE85B (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _UserAssocSet@16 @ 0x6996B9A1 (_UserAssocSet@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x69CC521C (_GenerateUserAssocChangeNotification@4.c)
 *     _SetDefaultAssociation@16 @ 0x69CC5313 (_SetDefaultAssociation@16.c)
 */

void *__thiscall SetDefaultAssociationForAssocHandler(unsigned __int16 *this, _DWORD **a2)
{
  void *v3; // esi
  void *v4; // esi
  _DWORD *v5; // eax
  void *v6; // eax
  _DWORD *v7; // eax
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  unsigned int v13; // [esp+10h] [ebp-1Ch] BYREF
  int v14; // [esp+14h] [ebp-18h] BYREF
  void *v15; // [esp+18h] [ebp-14h] BYREF
  void *v16[4]; // [esp+1Ch] [ebp-10h] BYREF

  v16[0] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
  v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
                 **a2,
                 a2,
                 &_GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec,
                 v16);
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16[0] + 20))(
                   *(_DWORD *)(*(_DWORD *)v16[0] + 20),
                   v16[0],
                   &v13);
    if ( (int)v3 >= 0 )
    {
      v14 = 0;
      v16[3] = (void *)-1;
      v4 = v16[0];
      if ( (v13 & 0x260) != 0 )
      {
        v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
        v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)v4 + 16))(
                       *(_DWORD *)(*(_DWORD *)v4 + 16),
                       v4,
                       0,
                       v5);
        if ( (int)v3 < 0 )
        {
LABEL_17:
          wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v14);
          goto LABEL_18;
        }
        v6 = SetDefaultAssociation(this, (unsigned __int16 *)v14, 0, v13);
        v3 = v6;
        if ( (int)v6 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v6,
            v10,
            v11,
            v12);
          goto LABEL_17;
        }
      }
      else
      {
        v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
        v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)v4 + 16))(
                       *(_DWORD *)(*(_DWORD *)v4 + 16),
                       v4,
                       1,
                       v7);
        if ( (int)v3 < 0 )
          goto LABEL_17;
        v8 = UserAssocSet((char *)2, v14, 0);
        if ( (int)v8 < 0 && v8 != (void *)-2147024891 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v8,
            v10,
            v11,
            v12);
        v15 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
        v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
                       **a2,
                       a2,
                       &_GUID_571a5db3_3b08_441f_b796_68e8164259bb,
                       &v15);
        if ( (int)v3 < 0
          || (v3 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 16))(
                             *(_DWORD *)(*(_DWORD *)v15 + 16),
                             v15),
              (int)v3 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v3,
            v10,
            v11,
            v12);
          Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v15);
          goto LABEL_17;
        }
        GenerateUserAssocChangeNotification(this);
        Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v15);
      }
      v3 = 0;
      goto LABEL_17;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    v3,
    v10,
    v11,
    v12);
LABEL_18:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v16);
  return v3;
}
