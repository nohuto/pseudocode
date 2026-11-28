/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1804E6D3C
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1804E55E0 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1804E5B6C (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804EB504 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1804E6D1C (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1804E6D6C (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

char __fastcall NewMenuExtIterator::IsDone(NewMenuExtIterator *this)
{
  char IsCentDone; // al
  NewMenuExtIterator *v2; // r8
  char v3; // dl

  IsCentDone = NewMenuExtIterator::IsCentDone(this);
  v3 = 0;
  if ( IsCentDone )
    return NewMenuExtIterator::IsRegDone(v2);
  return v3;
}
