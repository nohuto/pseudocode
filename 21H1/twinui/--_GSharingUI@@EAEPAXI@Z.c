/*
 * XREFs of ??_GSharingUI@@EAEPAXI@Z @ 0x1037D220
 * Callers:
 *     <none>
 * Callees:
 *     ??1SharingUI@@EAE@XZ @ 0x1037D04F (--1SharingUI@@EAE@XZ.c)
 */

SharingUI *__thiscall SharingUI::`scalar deleting destructor'(SharingUI *this, char a2)
{
  SharingUI::~SharingUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
