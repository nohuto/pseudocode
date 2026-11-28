/*
 * XREFs of ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801E4090
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18002E718 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     _ConvertTimeHelper @ 0x1800F67FC (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1801E32AC (-_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1801E3324 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CCalendarControl::v_SetValue(CCalendarControl *this, struct IUnknown *a2, __int64 a3)
{
  int PropVariant; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG ElementCount; // eax
  __int128 v9; // xmm0
  struct IFilterCondition *v11; // [rsp+30h] [rbp-29h] BYREF
  ULONG pcElem; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-19h] BYREF
  FILETIME prgft[2]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+78h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_SetValue_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)prgft);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v11) < 0
    || (PropVariant = CCalendarControl::_SetFilterValue(this, v11),
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 16LL))(v11),
        PropVariant < 0) )
  {
    PropVariant = IUnknown_GetPropVariant(a2, &propvar);
    if ( PropVariant < 0 )
      goto LABEL_21;
    if ( !propvar.vt )
    {
      *((_QWORD *)this + 41) = 0LL;
      PropVariant = 1;
LABEL_19:
      if ( PropVariant < 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    ElementCount = PropVariantGetElementCount(&propvar);
    if ( ElementCount == 1 )
    {
      PropVariant = PropVariantToSystemTime(&propvar, 1LL, prgft);
      if ( PropVariant < 0 )
      {
LABEL_17:
        PropVariantClear(&propvar);
        goto LABEL_19;
      }
      v9 = *(_OWORD *)&prgft[0].dwLowDateTime;
      *((_OWORD *)this + 22) = *(_OWORD *)&prgft[0].dwLowDateTime;
    }
    else
    {
      if ( ElementCount != 2 )
      {
        PropVariant = -2147024809;
        goto LABEL_17;
      }
      PropVariant = PropVariantToFileTimeVector(&propvar, prgft, 2u, &pcElem);
      if ( PropVariant < 0 )
        goto LABEL_17;
      PropVariant = ConvertTimeHelper(prgft, 257LL, &v15, 0x202u);
      if ( PropVariant < 0 )
        goto LABEL_17;
      PropVariant = ConvertTimeHelper(&prgft[1], 257LL, &v16, 0x202u);
      if ( PropVariant < 0 )
        goto LABEL_17;
      v9 = v15;
      *((_OWORD *)this + 22) = v16;
    }
    *((_DWORD *)this + 82) = 1;
    *((_OWORD *)this + 21) = v9;
    *((_DWORD *)this + 83) = 1;
    goto LABEL_17;
  }
LABEL_20:
  CCalendarControl::_SetDates(this, *((HWND *)this + 15));
LABEL_21:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Properties_CalendarControl_SetValue_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)prgft);
  return (unsigned int)PropVariant;
}
