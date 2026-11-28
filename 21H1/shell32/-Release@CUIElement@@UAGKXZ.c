/*
 * XREFs of ?Release@CUIElement@@UAGKXZ @ 0x698E6AD0
 * Callers:
 *     ?Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z @ 0x698C85B7 (-Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z.c)
 *     ?Release@CUICommand@@UAGKXZ @ 0x698E6AC0 (-Release@CUICommand@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CUIElement::Release(CUIElement *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this != (CUIElement *)4 )
    (**((void (__thiscall ***)(char *, int))this - 1))((char *)this - 4, 1);
  return v1;
}
