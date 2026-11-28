/*
 * XREFs of ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F3414
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801EEE00 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1801F1F90 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1801F2E84 (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801F88A8 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F10D8 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1801F3714 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1801F4024 (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_GetDiscRecorderForDrive(
        struct IDiscMaster2 *a1,
        const unsigned __int16 *a2,
        struct IDiscRecorder2 **a3)
{
  int v5; // ebx
  unsigned int v6; // r8d
  struct IDiscRecorder2 *v7; // rdi
  struct IDiscRecorder2 *i; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumVARIANT *v10; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IDiscMaster2 *, struct IEnumVARIANT **))a1->lpVtbl->get__NewEnum)(a1, &v10);
  if ( v5 >= 0 )
  {
    v5 = 1;
    ((void (__fastcall *)(struct IEnumVARIANT *))v10->lpVtbl[1].Release)(v10);
    for ( i = 0LL;
          !CCDBurn::_GetNextDiscRecorder(v10, &i);
          Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&i) )
    {
      v7 = i;
      if ( CCDBurn::_GetDiscRecorderVolumeName(i, String2, v6) >= 0 && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        i = 0LL;
        *a3 = v7;
        v5 = 0;
        break;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&i);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return (unsigned int)v5;
}
