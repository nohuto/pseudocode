/*
 * XREFs of ?_SetWindowTitle@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@PBG@Z @ 0x102D345B
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x102D157C (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExpe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall ModalWindowExperienceManager::_SetWindowTitle(
        ModalWindowExperienceManager *this,
        struct IApplicationFrameWrapper *a2,
        const unsigned __int16 *a3)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11; // [esp+10h] [ebp-14h] BYREF
  int v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v11 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, int *))(*(_DWORD *)a2 + 16))(
                 *(_DWORD *)(*(_DWORD *)a2 + 16),
                 a2,
                 &v11);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v12[0] = 0;
    LOBYTE(v13) = 1;
    v5 = v11;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 72))(
                   *(_DWORD *)(*(_DWORD *)v5 + 72),
                   v5,
                   v12);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v12[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v12[0] + 12),
                     v12[0],
                     a3);
      if ( (int)v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 962;
    }
    else
    {
      v6 = 960;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4,
      v8,
      v9,
      v10);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    957,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v3,
    v8,
    v9,
    v10);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v4;
}
