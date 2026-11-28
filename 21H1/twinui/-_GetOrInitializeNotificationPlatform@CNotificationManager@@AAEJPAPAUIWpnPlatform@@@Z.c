/*
 * XREFs of ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z @ 0x102FDC57
 * Callers:
 *     ?v_QueryService@CNotificationManager@@MAEJABU_GUID@@0PAPAX@Z @ 0x102FDF40 (-v_QueryService@CNotificationManager@@MAEJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_InitializeNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z @ 0x102FDCD3 (-_InitializeNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z.c)
 */

void *__thiscall CNotificationManager::_GetOrInitializeNotificationPlatform(
        CNotificationManager *this,
        struct IWpnPlatform **a2)
{
  char *v3; // ebx
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  void (__stdcall *v10)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  char *v11; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v3 = (char *)this + 84;
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 22);
  *a2 = (struct IWpnPlatform *)*((_DWORD *)this + 22);
  v12 = 0;
  if ( v3 )
  {
    v11 = v3;
    v10 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  v12 = -1;
  if ( *a2 )
    return 0;
  v4 = (void *)CNotificationManager::_InitializeNotificationPlatform(this, a2);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    69,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    v4,
    v7,
    v8,
    v9);
  return v5;
}
