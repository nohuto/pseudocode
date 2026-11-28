/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_fe11f55595279a67d09596943d6cf014___ @ 0x103BF3FD
 * Callers:
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF737 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QAEXI@Z @ 0x1026701E (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PAVAssignedAccessUserInfo@AssignedAccess@I.c)
 *     _lambda_fe11f55595279a67d09596943d6cf014_::operator() @ 0x103BF548 (_lambda_fe11f55595279a67d09596943d6cf014_--operator().c)
 */

int __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_fe11f55595279a67d09596943d6cf014___(
        int *a1,
        int *a2,
        int a3)
{
  int v4; // esi
  unsigned int v5; // ebx
  int v6; // eax
  void *v7; // eax
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // esi
  int v11; // ecx
  unsigned int v13; // [esp+0h] [ebp-2Ch]
  const char *v14; // [esp+4h] [ebp-28h]
  int v15; // [esp+8h] [ebp-24h]
  int v16; // [esp+10h] [ebp-1Ch] BYREF
  int v17; // [esp+14h] [ebp-18h] BYREF
  int *v18; // [esp+18h] [ebp-14h]
  int v19; // [esp+1Ch] [ebp-10h] BYREF
  int v20; // [esp+20h] [ebp-Ch] BYREF
  int v21; // [esp+24h] [ebp-8h]
  int v22; // [esp+28h] [ebp-4h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  if ( a1 )
  {
    v5 = 0;
    *a2 = 0;
    v6 = *a1;
    v22 = 0;
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int *, int *))(v6 + 40))(*(_DWORD *)(v6 + 40), a1, &v22);
    v4 = (int)v7;
    if ( (int)v7 >= 0 )
    {
      v18 = &v19;
      v16 = v22;
      v19 = 0;
      v20 = 0;
      v8 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v22 + 28))(
             *(_DWORD *)(*(_DWORD *)v22 + 28),
             v22,
             &v17);
      *v18 = v8;
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
        &v16,
        0);
      v9 = v17;
      v10 = 0;
      v21 = v17;
      while ( *v18 >= 0 && v5 != v9 )
      {
        if ( (unsigned __int8)lambda_fe11f55595279a67d09596943d6cf014_::operator()(v20) )
        {
          v11 = v20;
          if ( v20 )
          {
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 4))(*(_DWORD *)(*(_DWORD *)v20 + 4), v20);
            v11 = v20;
          }
          *a2 = v11;
          break;
        }
        v5 = ++v10;
        wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
          &v16,
          v10);
        v9 = v21;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        18,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
        v7,
        v13,
        v14,
        v15);
    }
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v22);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      15,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
      (void *)0x80070057,
      v13,
      v14,
      v15);
  }
  return v4;
}
