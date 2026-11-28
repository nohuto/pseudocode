/*
 * XREFs of ?_FormatDisplayText@CCalendarControl@@AAEJABU_tagpropertykey@@PBUtagPROPVARIANT@@1PAPAG@Z @ 0x69A22360
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590 (-v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCalendarControl::_FormatDisplayText(
        CCalendarControl *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        const struct tagPROPVARIANT *a4,
        unsigned __int16 **a5)
{
  int v5; // esi
  int vt; // eax
  HRESULT inited; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, PROPVARIANT *, int, unsigned __int16 **); // ecx
  PROPVARIANT ppropvar; // [esp+18h] [ebp-28h] BYREF
  FILETIME prgft; // [esp+28h] [ebp-18h] BYREF
  DOUBLE dblVal; // [esp+30h] [ebp-10h]

  v5 = -2147467259;
  *a5 = 0;
  vt = a3->vt;
  if ( (_WORD)vt == a4->vt )
  {
    if ( vt == 7 )
    {
      prgft = a3->filetime;
      dblVal = a4->dblVal;
      inited = InitPropVariantFromDateVector(&prgft, 2, &ppropvar);
    }
    else
    {
      if ( (_WORD)vt != 64 )
        return v5;
      prgft = a3->filetime;
      dblVal = a4->dblVal;
      inited = InitPropVariantFromFileTimeVector(&prgft, 2u, &ppropvar);
    }
    v5 = inited;
    if ( inited >= 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, PROPVARIANT *, int, unsigned __int16 **))(**((_DWORD **)this + 11) + 88);
      v5 = v8(v8, *((_DWORD *)this + 11), &ppropvar, *((_DWORD *)this + 19) | 0x40, a5);
      PropVariantClear(&ppropvar);
    }
  }
  return v5;
}
