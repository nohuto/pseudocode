/*
 * XREFs of ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AAEXXZ @ 0x10403696
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z @ 0x10404B4D (-_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27 (-SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z.c)
 */

void __thiscall DevicesUI::_HandleUpdateErrorStringForContractMode(DevicesUI *this)
{
  UINT v2; // ecx
  int v3; // eax
  int v4; // esi
  unsigned int v5; // ecx
  bool v6; // zf
  int v7; // edx
  int v8; // esi
  int v9; // [esp+0h] [ebp-20Ch]
  bool v10; // [esp+4h] [ebp-208h]
  WCHAR Buffer[256]; // [esp+8h] [ebp-204h] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 49);
  if ( v3 == -1 )
  {
LABEL_6:
    v4 = *((_DWORD *)this + 68);
    SetDescendentLayoutPos((int)L"eProgressArea", this, (struct DirectUI::Element *)0xFFFFFFFD, 0, v9, v10);
    v5 = 0;
    v6 = v4 == 1;
LABEL_7:
    LOBYTE(v5) = !v6;
LABEL_8:
    v2 = v5 + 9539;
    goto LABEL_9;
  }
  if ( v3 )
  {
    if ( v3 != 1 && v3 != 3 )
    {
      if ( v3 != 4 )
        goto LABEL_9;
      goto LABEL_6;
    }
    v2 = (*((_DWORD *)this + 68) != 1) + 9536;
  }
  else
  {
    v7 = *((_DWORD *)this + 105);
    if ( *(_BYTE *)v7 )
    {
      if ( !*(_BYTE *)(v7 + 1) )
      {
        v5 = 0;
        v6 = *((_DWORD *)this + 68) == 1;
        goto LABEL_7;
      }
      v8 = *((_DWORD *)this + 68);
      if ( *(_DWORD *)(v7 + 4) + *(_DWORD *)(v7 + 8) )
      {
        v5 = v8 != 1 ? 0xFFFFDABD : 0;
        goto LABEL_8;
      }
      if ( v8 == 1 )
        v2 = 9542;
    }
    else
    {
      v2 = (*((_DWORD *)this + 68) != 1) + 9533;
    }
  }
LABEL_9:
  if ( v2 != *((_DWORD *)this + 79) )
  {
    *((_DWORD *)this + 79) = v2;
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v2, Buffer, 255) - 1) <= 0xFE )
      DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 74), (const unsigned __int16 *)Buffer);
  }
}
