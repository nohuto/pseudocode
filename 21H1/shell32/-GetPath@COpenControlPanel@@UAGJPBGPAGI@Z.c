/*
 * XREFs of ?GetPath@COpenControlPanel@@UAGJPBGPAGI@Z @ 0x69AF0D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z @ 0x698A5492 (-_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z.c)
 */

int __stdcall COpenControlPanel::GetPath(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  return COpenControlPanel::_GetPath((COpenControlPanel *)((char *)this - 72), a2, a3, a4, 0);
}
