/*
 * XREFs of ?_AddPropCtrlText@CFilterControl@@AAEXXZ @ 0x69A537EA
 * Callers:
 *     ?OnCreated@CFilterControl@@UAGJXZ @ 0x69A52FE0 (-OnCreated@CFilterControl@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CFilterControl::_AddPropCtrlText(CFilterControl *this)
{
  bool v2; // zf
  bool v3; // cf
  size_t v4; // [esp-4h] [ebp-250h]
  const struct _GUID *v5; // [esp+0h] [ebp-24Ch]
  const struct _GUID *v6[7]; // [esp+4h] [ebp-248h] BYREF
  int StockImageIndex; // [esp+20h] [ebp-22Ch]
  WCHAR Buffer[260]; // [esp+40h] [ebp-20Ch] BYREF

  if ( IsEqualGUID(v5, v6[0]) && LoadStringW(g_hinst, 0x3417u, Buffer, 260) )
  {
    LODWORD(v4) = 60;
    memset(v6, 0, v4);
    v6[0] = (const struct _GUID *)11;
    v2 = (*((_BYTE *)this + 24) & 0x20) == 0;
    v6[5] = (const struct _GUID *)Buffer;
    v6[1] = (const struct _GUID *)0x7FFFFFFF;
    if ( v2 )
      StockImageIndex = Shell_GetStockImageIndex();
    else
      StockImageIndex = -1;
    v3 = *((_DWORD *)this + 29) != 0;
    v6[4] = (const struct _GUID *)2;
    v6[3] = v3 ? (const struct _GUID *)2 : 0;
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, const struct _GUID **))(**((_DWORD **)this + 10) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 10) + 16),
      *((_DWORD *)this + 10),
      0,
      0,
      v6);
  }
}
