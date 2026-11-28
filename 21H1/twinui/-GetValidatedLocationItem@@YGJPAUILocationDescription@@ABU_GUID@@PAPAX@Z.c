/*
 * XREFs of ?GetValidatedLocationItem@@YGJPAUILocationDescription@@ABU_GUID@@PAPAX@Z @ 0x10324628
 * Callers:
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x10323AEA (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__userpurge GetValidatedLocationItem@<eax>(
        int a1@<ecx>,
        struct ILocationDescription *a2,
        const struct _GUID *a3,
        void **a4)
{
  void *v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  _BYTE v11[4]; // [esp+10h] [ebp-14h] BYREF
  int v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v12[0] = 0;
  *(_DWORD *)a2 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)a1 + 56))(
                 *(_DWORD *)(*(_DWORD *)a1 + 56),
                 a1,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 v12);
  if ( (int)v5 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, _BYTE *))(*(_DWORD *)v12[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v12[0] + 24),
           v12[0],
           0x1000000,
           v11) < 0
      || (v5 = (void *)(**(int (__thiscall ***)(_DWORD, int, GUID *, struct ILocationDescription *))v12[0])(
                         **(_DWORD **)v12[0],
                         v12[0],
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         a2),
          (int)v5 >= 0) )
    {
      v5 = 0;
      goto LABEL_8;
    }
    v6 = 694;
  }
  else
  {
    v6 = 689;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h",
    v5,
    v8,
    v9,
    v10);
LABEL_8:
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  return v5;
}
