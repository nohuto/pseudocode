/*
 * XREFs of _SetDefaultAssociationForAssocHandler@12 @ 0x103BF0EA
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1028AABF (-_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ @ 0x1028B167 (-_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1009FB1B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x103BEA04 (_GenerateUserAssocChangeNotification@4.c)
 *     _SetDefaultAssociation@16 @ 0x103BEAFB (_SetDefaultAssociation@16.c)
 *     _UserAssocSet@16 @ 0x103BF2A1 (_UserAssocSet@16.c)
 */

void *__userpurge SetDefaultAssociationForAssocHandler@<eax>(
        unsigned __int16 *a1@<ecx>,
        unsigned int a2@<edi>,
        _DWORD **a3)
{
  void *v4; // esi
  int v5; // edx
  int v6; // esi
  void **v7; // eax
  void *v8; // eax
  int v9; // edi
  void **v10; // eax
  char *v11; // ecx
  void *v12; // eax
  int v13; // edx
  unsigned int v15; // [esp-4h] [ebp-1Ch]
  const char *v16; // [esp+0h] [ebp-18h]
  const char *v17; // [esp+4h] [ebp-14h]
  int v18; // [esp+8h] [ebp-10h] BYREF
  int v19; // [esp+Ch] [ebp-Ch] BYREF
  int v20; // [esp+10h] [ebp-8h] BYREF
  int v21; // [esp+14h] [ebp-4h] BYREF
  void *retaddr; // [esp+1Ch] [ebp+4h]

  v21 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a3)(
                 **a3,
                 a3,
                 &_GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec,
                 &v21);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v21 + 20))(
                   *(_DWORD *)(*(_DWORD *)v21 + 20),
                   v21,
                   &v18);
    if ( (int)v4 < 0 )
    {
      v5 = 286;
      goto LABEL_5;
    }
    v19 = 0;
    v15 = a2;
    if ( (v18 & 0x260) != 0 )
    {
      v6 = v21;
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v19);
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)v6 + 16))(
                     *(_DWORD *)(*(_DWORD *)v6 + 16),
                     v6,
                     0,
                     v7);
      if ( (int)v4 < 0 )
      {
LABEL_21:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
        goto LABEL_22;
      }
      v8 = SetDefaultAssociation(a1, (unsigned __int16 *)v19, 1, v18);
      v4 = v8;
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          291,
          (int)retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          v8,
          a2,
          v16,
          (int)v17);
        goto LABEL_21;
      }
LABEL_20:
      v4 = 0;
      goto LABEL_21;
    }
    v9 = v21;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v19);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)v9 + 16))(
                   *(_DWORD *)(*(_DWORD *)v9 + 16),
                   v9,
                   1,
                   v10);
    if ( (int)v4 < 0 )
      goto LABEL_21;
    v12 = (void *)UserAssocSet(v11, v19, 1);
    if ( (int)v12 < 0 && v12 != (void *)-2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v12,
        v15,
        v16,
        (int)v17);
    v20 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a3)(
                   **a3,
                   a3,
                   &_GUID_571a5db3_3b08_441f_b796_68e8164259bb,
                   &v20);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 16))(*(_DWORD *)(*(_DWORD *)v20 + 16), v20);
      if ( (int)v4 >= 0 )
      {
        GenerateUserAssocChangeNotification(
          a1,
          (const struct _WIN32_FIND_DATAW *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp");
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v20);
        goto LABEL_20;
      }
      v13 = 302;
    }
    else
    {
      v13 = 301;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      (int)retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      v4,
      v15,
      v16,
      (int)v17);
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v20);
    goto LABEL_21;
  }
  v5 = 283;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v5,
    (int)retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    v4,
    (unsigned int)v16,
    v17,
    v18);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v21);
  return v4;
}
