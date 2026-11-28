/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800261B8
 * Callers:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x18002617C (-GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802C6E50 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x1802C7B90 (-GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z.c)
 * Callees:
 *     <none>
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PeekStack(CCommonParentUndoUnit *this)
{
  struct _DPA *v1; // r8
  struct IOleUndoUnit *result; // rax
  int v3; // ecx

  v1 = (struct _DPA *)*((_QWORD *)this + 7);
  result = 0LL;
  if ( v1 )
    v3 = *(_DWORD *)v1;
  else
    v3 = 0;
  if ( v3 )
    return (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(v1, v3 - 1);
  return result;
}
