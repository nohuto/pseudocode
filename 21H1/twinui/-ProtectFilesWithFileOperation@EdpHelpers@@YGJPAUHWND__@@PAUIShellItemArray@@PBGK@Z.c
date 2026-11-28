/*
 * XREFs of ?ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z @ 0x10337E0F
 * Callers:
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z @ 0x1033BBE0 (-v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x10338CF2 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 *     ?SetString@PropVariant@wil@@QAEJPBG@Z @ 0x1033925C (-SetString@PropVariant@wil@@QAEJPBG@Z.c)
 */

void *__userpurge EdpHelpers::ProtectFilesWithFileOperation@<eax>(
        int a1@<edx>,
        EdpHelpers *this,
        HWND a3,
        struct IShellItemArray *a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  void *v7; // eax
  void *v8; // esi
  int v9; // edx
  HWND v10; // ecx
  int v11; // edx
  const struct _GUID *v13; // [esp+0h] [ebp-38h]
  unsigned int v14; // [esp+0h] [ebp-38h]
  char *v15; // [esp+4h] [ebp-34h]
  const char *v16; // [esp+4h] [ebp-34h]
  int v17; // [esp+8h] [ebp-30h]
  PROPVARIANT propvar; // [esp+10h] [ebp-28h] BYREF
  void *v19; // [esp+20h] [ebp-18h] BYREF
  void *ppv; // [esp+24h] [ebp-14h] BYREF
  unsigned int v21[3]; // [esp+28h] [ebp-10h] BYREF
  int v22; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  propvar.vt = 0;
  v22 = 0;
  if ( this )
    wil::PropVariant::SetString(&propvar, (const unsigned __int16 *)this);
  ppv = 0;
  LOBYTE(v22) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v7 = (void *)PSCreatePropertyChangeArray(0, 0, 0, 0, &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v19 = 0;
    LOBYTE(v22) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    v8 = (void *)PSCreateSimplePropertyChange(
                   PKA_SET,
                   &PKEY_Security_EncryptionOwners,
                   &propvar,
                   &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                   &v19);
    if ( (int)v8 < 0 )
    {
      v9 = 572;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        v8,
        (unsigned int)v13,
        v15,
        v17);
LABEL_21:
      LOBYTE(v22) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
      goto LABEL_22;
    }
    v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)ppv + 24))(
                   *(_DWORD *)(*(_DWORD *)ppv + 24),
                   ppv,
                   v19);
    if ( (int)v8 < 0 )
    {
      v9 = 573;
      goto LABEL_9;
    }
    v21[0] = 0;
    LOBYTE(v22) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
    v8 = (void *)SHCreateFileOperation(v10, (unsigned int)v21, v13, (void **)v15);
    if ( (int)v8 >= 0 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int, void *))(*(_DWORD *)v21[0] + 32))(
                     *(_DWORD *)(*(_DWORD *)v21[0] + 32),
                     v21[0],
                     ppv);
      if ( (int)v8 >= 0 )
      {
        v8 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int, int))(*(_DWORD *)v21[0] + 44))(
                       *(_DWORD *)(*(_DWORD *)v21[0] + 44),
                       v21[0],
                       a1);
        if ( (int)v8 >= 0 )
        {
          v8 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v21[0] + 84))(
                         *(_DWORD *)(*(_DWORD *)v21[0] + 84),
                         v21[0]);
          if ( (int)v8 >= 0 )
          {
            v8 = 0;
            goto LABEL_20;
          }
          v11 = 579;
        }
        else
        {
          v11 = 578;
        }
      }
      else
      {
        v11 = 577;
      }
    }
    else
    {
      v11 = 576;
    }
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      v8,
      v14,
      v16,
      v17);
LABEL_20:
    LOBYTE(v22) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    570,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    v7,
    (unsigned int)v13,
    v15,
    v17);
LABEL_22:
  LOBYTE(v22) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v22 = -1;
  PropVariantClear(&propvar);
  return v8;
}
