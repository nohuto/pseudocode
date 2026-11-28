/*
 * XREFs of ?_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z @ 0x69A22620
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69A227CD (-_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AAEJPAUtagPROPVARIANT@@0PAH@Z @ 0x69A22877 (-_GetPropVariantRange@CCalendarControl@@AAEJPAUtagPROPVARIANT@@0PAH@Z.c)
 *     ?v_Commit@CCalendarControl@@EAEXXZ @ 0x69A23340 (-v_Commit@CCalendarControl@@EAEXXZ.c)
 *     ?v_IsModified@CCalendarControl@@EAEHXZ @ 0x69A23840 (-v_IsModified@CCalendarControl@@EAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCalendarControl::_GetDates(HWND *this, struct _SYSTEMTIME *a2, struct _SYSTEMTIME *a3, int *a4)
{
  struct _SYSTEMTIME *v4; // eax
  CCalendarControl *v5; // edx
  int v6; // ebx
  struct _SYSTEMTIME *v7; // edi
  HWND v8; // eax
  bool v9; // zf
  struct _SYSTEMTIME *v10; // eax
  HWND v11; // ecx
  int v12; // eax
  struct _SYSTEMTIME *v13; // esi
  WORD *v14; // edi
  WORD *p_wDayOfWeek; // esi
  WPARAM v17; // [esp-8h] [ebp-4Ch]
  WPARAM v18; // [esp-8h] [ebp-4Ch]
  LPARAM v19; // [esp+0h] [ebp-44h]
  int v20; // [esp+10h] [ebp-34h]
  struct _SYSTEMTIME v22[2]; // [esp+20h] [ebp-24h] BYREF

  v4 = a2;
  v5 = (CCalendarControl *)this;
  v6 = -2147467259;
  v7 = a3;
  v20 = 0;
  if ( (unsigned int)this[18] < 2 )
  {
    v11 = this[16];
    if ( v11 )
    {
      HIDWORD(v18) = a2;
      LODWORD(v18) = 0;
      v12 = SendMessageW(v11, 0x1001u, v18, v19);
      if ( v12 )
      {
        if ( v12 != 1 )
          goto LABEL_30;
        v5 = (CCalendarControl *)this;
        v4 = a2;
        v6 = 1;
        goto LABEL_25;
      }
      v5 = (CCalendarControl *)this;
      v4 = a2;
    }
    else
    {
      if ( !*((_DWORD *)v5 + 51) )
        goto LABEL_30;
      *a2 = *(struct _SYSTEMTIME *)((char *)v5 + 212);
      v7 = a3;
    }
    v6 = 0;
LABEL_25:
    if ( v7 )
    {
      if ( *((_DWORD *)v5 + 12) || (v13 = (struct _SYSTEMTIME *)((char *)v5 + 228), !*((_DWORD *)v5 + 52)) )
        v13 = v4;
      *(_DWORD *)&v7->wYear = *(_DWORD *)&v13->wYear;
      p_wDayOfWeek = &v13->wDayOfWeek;
      v14 = &v7->wDayOfWeek;
      *(_DWORD *)v14 = *(_DWORD *)p_wDayOfWeek;
      p_wDayOfWeek += 2;
      v14 += 2;
      *(_DWORD *)v14 = *(_DWORD *)p_wDayOfWeek;
      *((_DWORD *)v14 + 1) = *((_DWORD *)p_wDayOfWeek + 1);
    }
    goto LABEL_30;
  }
  memset(v22, 0, sizeof(v22));
  v8 = this[16];
  if ( v8 )
  {
    HIDWORD(v17) = v22;
    LODWORD(v17) = 0;
    if ( !(unsigned int)SendMessageW(v8, 0x1005u, v17, v19) )
      goto LABEL_30;
    v5 = (CCalendarControl *)this;
  }
  else
  {
    if ( !this[51] )
      goto LABEL_30;
    v9 = this[52] == 0;
    v10 = (struct _SYSTEMTIME *)(this + 53);
    v22[0] = *(struct _SYSTEMTIME *)(this + 53);
    if ( !v9 )
      v10 = (struct _SYSTEMTIME *)(this + 57);
    v22[1] = *v10;
  }
  *a2 = v22[0];
  if ( *((_DWORD *)v5 + 12) || *((_DWORD *)v5 + 18) >= 2u )
  {
    v20 = 1;
    *(_DWORD *)&a2->wSecond = 0;
    *(_DWORD *)&a2->wHour = 0;
  }
  v6 = 0;
  if ( a3 )
  {
    *a3 = v22[1];
    if ( *((_DWORD *)v5 + 12) || *((_DWORD *)v5 + 18) > 1u )
    {
      a3->wHour = 23;
      a3->wSecond = 59;
      a3->wMinute = 59;
      a3->wMilliseconds = 999;
    }
    v6 = 0;
  }
LABEL_30:
  if ( a4 )
    *a4 = v20;
  return v6;
}
