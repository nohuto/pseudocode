/*
 * XREFs of ?PutAltWord@CKeywordStringWordSink@@UAGJKPBGKK@Z @ 0x69AF1150
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CKeywordStringWordSink::PutAltWord(
        CKeywordStringWordSink *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5)
{
  if ( *((_BYTE *)this + 12) )
    return (*(int (__thiscall **)(_DWORD, CKeywordStringWordSink *, unsigned int, const unsigned __int16 *, unsigned int, unsigned int))(*(_DWORD *)this + 12))(
             *(_DWORD *)(*(_DWORD *)this + 12),
             this,
             a2,
             a3,
             a4,
             a5);
  else
    return 0;
}
