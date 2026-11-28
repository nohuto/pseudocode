/*
 * XREFs of ?OnDestroy@CShellItemThumbnailElement@@UAEXXZ @ 0x103E24E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CShellItemThumbnailElement::OnDestroy(CShellItemThumbnailElement *this)
{
  int v2; // ecx
  int v3; // [esp-14h] [ebp-18h]

  v2 = *((_DWORD *)this + 35);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 16);
    (*(void (__thiscall **)(_DWORD, int, GUID *, int, _DWORD))(*(_DWORD *)v3 + 16))(
      *(_DWORD *)(*(_DWORD *)v3 + 16),
      v3,
      &GUID_NULL,
      v2,
      0);
  }
  DirectUI::Element::OnDestroy(this);
}
