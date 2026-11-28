/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UAGJPBG@Z @ 0x698E5660
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x698E1E6D (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 *     ?SetLabelColor@CCIDGroupControl@@AAEXXZ @ 0x698E57A9 (-SetLabelColor@CCIDGroupControl@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CCIDGroupControl::SetLabelText(LPVOID *this, struct DirectUI::Element *a2)
{
  DirectUI::Element *v2; // ebx
  struct DirectUI::Element *v3; // ecx
  __int16 v4; // ax
  int v5; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-21Ch]
  HINSTANCE v14; // [esp+4h] [ebp-21Ch]
  int v15; // [esp+10h] [ebp-210h]
  WCHAR pszMenu[260]; // [esp+14h] [ebp-20Ch] BYREF

  v2 = (DirectUI::Element *)(this - 33);
  if ( a2 )
  {
    CoTaskMemFree(this[4]);
    v3 = a2;
    this[4] = 0;
    do
    {
      v4 = *(_WORD *)v3;
      v3 = (struct DirectUI::Element *)((char *)v3 + 2);
    }
    while ( v4 );
    _AllocStringWorker<CTCoAllocPolicy>(
      a2,
      (v3 - (struct DirectUI::Element *)((char *)a2 + 2)) >> 1,
      (v3 - (struct DirectUI::Element *)((char *)a2 + 2)) >> 1,
      this + 4);
    DirectUI::Element::SetAccName(v2, (const unsigned __int16 *)a2);
    CCIDGroupControl::SetLabelColor(v2);
  }
  v15 = StringCchCopyW((unsigned __int16 *)a2, v11, v13);
  SHStripMneumonicW(pszMenu);
  if ( this[2] )
  {
    v7 = StrToID(this[2]);
    Descendent = DirectUI::Element::FindDescendent(v2, v7);
    if ( Descendent )
    {
      DUI_SetElementStringProperty(
        (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
        Descendent,
        a2,
        0,
        v12,
        v14);
      v5 = v15;
      if ( v15 < 0 )
      {
        v2 = (DirectUI::Element *)(this - 33);
        goto LABEL_7;
      }
      DirectUI::Element::SetAccName(Descendent, pszMenu);
    }
    v2 = (DirectUI::Element *)(this - 33);
  }
  v5 = v15;
LABEL_7:
  if ( this[3] )
  {
    if ( v5 >= 0 )
    {
      v9 = StrToID(this[3]);
      v10 = DirectUI::Element::FindDescendent(v2, v9);
      if ( v10 )
        DirectUI::Element::SetAccName(v10, pszMenu);
    }
  }
  return 0;
}
