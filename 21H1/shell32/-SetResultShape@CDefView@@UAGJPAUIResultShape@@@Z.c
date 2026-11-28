/*
 * XREFs of ?SetResultShape@CDefView@@UAGJPAUIResultShape@@@Z @ 0x69A457D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 *     ?IResultShape_GetGroupBy@@YGXPAUIResultShape@@PAU_tagpropertykey@@PAH@Z @ 0x69A40B8C (-IResultShape_GetGroupBy@@YGXPAUIResultShape@@PAU_tagpropertykey@@PAH@Z.c)
 */

int __stdcall CDefView::SetResultShape(void **this, struct IResultShape *a2)
{
  void (__thiscall *v2)(_DWORD, void *, PROPERTYKEY *, int); // ecx
  struct _tagpropertykey *v4; // [esp+0h] [ebp-24h]
  int *v5; // [esp+4h] [ebp-20h]
  int v6; // [esp+8h] [ebp-1Ch] BYREF
  PROPERTYKEY v7; // [esp+Ch] [ebp-18h] BYREF

  Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=(this + 180, a2);
  IResultShape_GetGroupBy(&v7, (int)a2, (struct IResultShape *)&v6, v4, v5);
  if ( !operator==(&v7, &PKEY_Null) )
  {
    v2 = *(void (__thiscall **)(_DWORD, void *, PROPERTYKEY *, int))(*(_DWORD *)this[157] + 16);
    v2(v2, this[157], &v7, v6);
  }
  return 0;
}
