/*
 * XREFs of ??1?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAE@XZ @ 0x1019D962
 * Callers:
 *     ??0CShellExperienceDispatcher@@QAE@XZ @ 0x100EBDF4 (--0CShellExperienceDispatcher@@QAE@XZ.c)
 *     ?Close@CShellExperienceDispatcher@@UAGJXZ @ 0x100EBED0 (-Close@CShellExperienceDispatcher@@UAGJXZ.c)
 * Callees:
 *     ??1ShellExperienceListener@@QAE@XZ @ 0x1019DCE9 (--1ShellExperienceListener@@QAE@XZ.c)
 */

int __thiscall std::vector<ShellExperienceListener>::~vector<ShellExperienceListener>(ShellExperienceListener **this)
{
  ShellExperienceListener *v2; // esi
  ShellExperienceListener *v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        ShellExperienceListener::~ShellExperienceListener(v2);
        v2 = (ShellExperienceListener *)((char *)v2 + 32);
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete(v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
