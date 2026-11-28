/*
 * XREFs of ??1CShellItemThumbnailElement@@UAE@XZ @ 0x103E2268
 * Callers:
 *     ??_ECShellItemThumbnailElement@@UAEPAXI@Z @ 0x103E23B0 (--_ECShellItemThumbnailElement@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CShellItemThumbnailElement::~CShellItemThumbnailElement(CShellItemThumbnailElement *this)
{
  _DWORD **v2; // ebx

  v2 = (_DWORD **)*((_DWORD *)this + 35);
  *(_DWORD *)this = &CShellItemThumbnailElement::`vftable';
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v2[4] + 8))(*(_DWORD *)(*v2[4] + 8), v2[4]);
    operator delete(v2);
  }
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
