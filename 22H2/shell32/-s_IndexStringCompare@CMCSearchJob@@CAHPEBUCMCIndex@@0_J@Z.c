/*
 * XREFs of ?s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z @ 0x18049FC80
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z @ 0x18049E504 (-Search@-$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     ?_StringStartsWith@@YAHKPEBGH0HPEAH@Z @ 0x18049FA94 (-_StringStartsWith@@YAHKPEBGH0HPEAH@Z.c)
 */

__int64 __fastcall CMCSearchJob::s_IndexStringCompare(const struct CMCIndex *a1, const struct CMCIndex *a2, __int64 a3)
{
  unsigned int v4; // ebx
  const WCHAR *lpString2; // rbx
  const WCHAR *v7; // rdi
  LCID ThreadLocale; // eax

  v4 = a3;
  if ( !_StringStartsWith((__int64)a1, *((const unsigned __int16 **)a1 + 1), a3, *((const unsigned __int16 **)a2 + 1)) )
  {
    lpString2 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v7 = (const WCHAR *)*((_QWORD *)a1 + 1);
    ThreadLocale = GetThreadLocale();
    return (unsigned int)(CompareStringW(ThreadLocale, 1u, v7, -1, lpString2, -1) - 2);
  }
  return v4;
}
