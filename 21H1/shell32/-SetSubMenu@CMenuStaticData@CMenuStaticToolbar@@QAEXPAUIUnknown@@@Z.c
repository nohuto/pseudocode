/*
 * XREFs of ?SetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QAEXPAUIUnknown@@@Z @ 0x69CE7387
 * Callers:
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE7D20 (-v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

void __thiscall CMenuStaticToolbar::CMenuStaticData::SetSubMenu(ElementWrapper **this, struct IUnknown *a2)
{
  SafeRelease<IUnknown>(this);
  *this = (ElementWrapper *)a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
}
