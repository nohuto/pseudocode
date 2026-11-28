/*
 * XREFs of ?_GetDateRangeFromCondition@CCalendarControl@@AAEJPAUICondition@@PAU_SYSTEMTIME@@1@Z @ 0x69A22436
 * Callers:
 *     ?_SetFilterValue@CCalendarControl@@AAEJPAUIFilterCondition@@@Z @ 0x69A22EB7 (-_SetFilterValue@CCalendarControl@@AAEJPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCalendarControl::_GetDateRangeFromCondition(
        CCalendarControl *this,
        struct ICondition *a2,
        struct _SYSTEMTIME *a3,
        struct _SYSTEMTIME *a4)
{
  int v4; // edi
  unsigned int v5; // ebx
  int v6; // eax
  bool v7; // cf
  signed int LastError; // eax
  bool v9; // sf
  void *v11; // [esp+10h] [ebp-3Ch] BYREF
  void *v12; // [esp+14h] [ebp-38h] BYREF
  PROPVARIANT propvar; // [esp+18h] [ebp-34h] BYREF
  unsigned int v14; // [esp+28h] [ebp-24h] BYREF
  unsigned int v15; // [esp+2Ch] [ebp-20h] BYREF
  FILETIME pftOut; // [esp+30h] [ebp-1Ch] BYREF
  int v17; // [esp+38h] [ebp-14h] BYREF
  LPSYSTEMTIME lpSystemTime[2]; // [esp+3Ch] [ebp-10h]

  v12 = a3;
  v17 = (int)a4;
  *(_DWORD *)&a3->wYear = 0;
  *(_DWORD *)&a3->wDayOfWeek = 0;
  *(_DWORD *)&a3->wHour = 0;
  *(_DWORD *)&a3->wSecond = 0;
  *(_DWORD *)&a4->wYear = 0;
  *(_DWORD *)&a4->wDayOfWeek = 0;
  *(_DWORD *)&a4->wHour = 0;
  *(_DWORD *)&a4->wSecond = 0;
  v4 = -2147024809;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, CONDITION_TYPE *), struct ICondition *, unsigned int *))a2->lpVtbl->GetConditionType)(
         a2->lpVtbl->GetConditionType,
         a2,
         &v15) >= 0
    && !v15
    && ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, const IID *const, void **), struct ICondition *, GUID *, void **))a2->lpVtbl->GetSubConditions)(
         a2->lpVtbl->GetSubConditions,
         a2,
         &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v11) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 12))(
           *(_DWORD *)(*(_DWORD *)v11 + 12),
           v11,
           &v14) >= 0
      && v14 == 2 )
    {
      v4 = 0;
      lpSystemTime[0] = (LPSYSTEMTIME)v12;
      v5 = 0;
      lpSystemTime[1] = (LPSYSTEMTIME)v17;
      do
      {
        if ( v5 >= 2 )
          break;
        v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v11 + 16))(
               *(_DWORD *)(*(_DWORD *)v11 + 16),
               v11,
               v5,
               &_GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
               &v12);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *, PROPVARIANT *))(*(_DWORD *)v12 + 64))(
                 *(_DWORD *)(*(_DWORD *)v12 + 64),
                 v12,
                 0,
                 &v17,
                 &propvar);
          if ( v4 >= 0 )
          {
            v4 = PropVariantToFileTime(&propvar, 1, &pftOut);
            if ( v4 >= 0 )
            {
              v6 = v17;
              if ( v17 == 3 )
              {
                v7 = __CFADD__(pftOut.dwLowDateTime, -711573504);
                pftOut.dwLowDateTime -= 711573504;
                v6 = 5;
                pftOut.dwHighDateTime = v7 + pftOut.dwHighDateTime - 202;
                v17 = 5;
              }
              if ( !v5 && v6 == 6 || v5 == 1 && v6 == 5 )
              {
                if ( FileTimeToSystemTime(&pftOut, lpSystemTime[v5]) )
                {
                  v4 = 0;
                }
                else
                {
                  LastError = GetLastError();
                  v4 = LastError;
                  v9 = LastError < 0;
                  if ( LastError > 0 )
                  {
                    v4 = (unsigned __int16)LastError | 0x80070000;
                    v9 = 1;
                  }
                  if ( !v9 )
                    v4 = -2147467259;
                }
              }
              else
              {
                v4 = -2147024809;
              }
            }
            PropVariantClear(&propvar);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
        ++v5;
      }
      while ( v4 >= 0 );
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v4;
}
