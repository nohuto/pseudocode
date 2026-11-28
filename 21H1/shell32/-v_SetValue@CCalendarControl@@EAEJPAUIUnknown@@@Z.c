/*
 * XREFs of ?v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z @ 0x69A238B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetDates@CCalendarControl@@AAEXPAUHWND__@@@Z @ 0x69A22E45 (-_SetDates@CCalendarControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetFilterValue@CCalendarControl@@AAEJPAUIFilterCondition@@@Z @ 0x69A22EB7 (-_SetFilterValue@CCalendarControl@@AAEJPAUIFilterCondition@@@Z.c)
 *     __ConvertTimeHelper@16 @ 0x69A23BEC (__ConvertTimeHelper@16.c)
 */

int __thiscall CCalendarControl::v_SetValue(CCalendarControl *this, struct IUnknown *a2)
{
  CMultipleValues *v2; // ebx
  CCalendarControl *v3; // edi
  int PropVariant; // ebx
  int v5; // ecx
  ULONG ElementCount; // eax
  DWORD *v7; // edi
  FILETIME *p_prgft; // esi
  _DWORD *v9; // edi
  DWORD *p_dwHighDateTime; // esi
  CCalendarControl *StackCookie; // [esp+10h] [ebp-54h]
  struct IFilterCondition *StackCookie_4; // [esp+14h] [ebp-50h] BYREF
  ULONG pcElem; // [esp+18h] [ebp-4Ch] BYREF
  PROPVARIANT propvar; // [esp+1Ch] [ebp-48h] BYREF
  FILETIME prgft; // [esp+2Ch] [ebp-38h] BYREF
  DWORD v17; // [esp+34h] [ebp-30h]
  DWORD v18; // [esp+38h] [ebp-2Ch]
  _DWORD v19[4]; // [esp+40h] [ebp-24h] BYREF
  _DWORD v20[4]; // [esp+50h] [ebp-14h] BYREF

  v2 = (CMultipleValues *)a2;
  v3 = this;
  pcElem = (ULONG)a2;
  StackCookie = this;
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Properties_CalendarControl_SetValue_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&prgft);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IFilterCondition **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &StackCookie_4) < 0 )
  {
LABEL_6:
    PropVariant = IUnknown_GetPropVariant(v2, &propvar);
    if ( PropVariant < 0 )
      goto LABEL_22;
    if ( !propvar.vt )
    {
      *((_DWORD *)v3 + 52) = 0;
      *((_DWORD *)v3 + 51) = 0;
      PropVariant = 1;
LABEL_20:
      if ( PropVariant < 0 )
        goto LABEL_22;
      goto LABEL_21;
    }
    ElementCount = PropVariantGetElementCount(&propvar);
    if ( ElementCount == 1 )
    {
      PropVariant = PropVariantToSystemTime(&propvar, 1, &prgft);
      if ( PropVariant < 0 )
      {
LABEL_18:
        PropVariantClear(&propvar);
        goto LABEL_20;
      }
      v7 = (DWORD *)((char *)v3 + 212);
      *v7++ = prgft.dwLowDateTime;
      *v7++ = prgft.dwHighDateTime;
      *v7 = v17;
      v7[1] = v18;
      p_prgft = &prgft;
    }
    else
    {
      if ( ElementCount != 2 )
      {
        PropVariant = -2147024809;
        goto LABEL_18;
      }
      PropVariant = PropVariantToFileTimeVector(&propvar, &prgft, 2u, &pcElem);
      if ( PropVariant < 0 )
        goto LABEL_18;
      PropVariant = _ConvertTimeHelper(v19, 514);
      if ( PropVariant < 0 )
        goto LABEL_18;
      PropVariant = _ConvertTimeHelper(v20, 514);
      if ( PropVariant < 0 )
        goto LABEL_18;
      v9 = (_DWORD *)((char *)v3 + 212);
      *v9++ = v19[0];
      *v9++ = v19[1];
      *v9 = v19[2];
      v9[1] = v19[3];
      p_prgft = (FILETIME *)v20;
    }
    *((_DWORD *)StackCookie + 51) = 1;
    *((_DWORD *)StackCookie + 57) = p_prgft->dwLowDateTime;
    p_dwHighDateTime = &p_prgft->dwHighDateTime;
    *((_DWORD *)StackCookie + 58) = *p_dwHighDateTime++;
    *((_DWORD *)StackCookie + 59) = *p_dwHighDateTime;
    *((_DWORD *)StackCookie + 60) = p_dwHighDateTime[1];
    v3 = StackCookie;
    *((_DWORD *)StackCookie + 52) = 1;
    goto LABEL_18;
  }
  PropVariant = CCalendarControl::_SetFilterValue(v3, StackCookie_4);
  (*(void (__thiscall **)(_DWORD, struct IFilterCondition *))(*(_DWORD *)StackCookie_4 + 8))(
    *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
    StackCookie_4);
  if ( PropVariant < 0 )
  {
    v2 = (CMultipleValues *)pcElem;
    goto LABEL_6;
  }
LABEL_21:
  CCalendarControl::_SetDates(v3, *((HWND *)v3 + 16));
LABEL_22:
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)Properties_CalendarControl_SetValue_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&prgft);
  return PropVariant;
}
