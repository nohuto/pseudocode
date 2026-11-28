/*
 * XREFs of ??1KGLUpdateLocationInfo@@QAE@XZ @ 0x100A0D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall KGLUpdateLocationInfo::~KGLUpdateLocationInfo(HSTRING *this)
{
  if ( this[9] )
    WindowsDeleteString(this[9]);
  if ( this[8] )
    WindowsDeleteString(this[8]);
  if ( this[7] )
    WindowsDeleteString(this[7]);
}
