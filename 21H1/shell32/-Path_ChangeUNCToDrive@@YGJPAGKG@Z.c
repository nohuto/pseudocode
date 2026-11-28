/*
 * XREFs of ?Path_ChangeUNCToDrive@@YGJPAGKG@Z @ 0x69C6FEBF
 * Callers:
 *     ?_DDE_RemapShare@@YGJPAU_DDECONV@@PAGK@Z @ 0x69C70433 (-_DDE_RemapShare@@YGJPAU_DDECONV@@PAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PrivatePathStripToRoot@@YGHPAG@Z @ 0x69C6FF4B (-PrivatePathStripToRoot@@YGHPAG@Z.c)
 */

int __userpurge Path_ChangeUNCToDrive@<eax>(
        va_list a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 a5)
{
  int result; // eax
  int v8; // eax
  unsigned int v9; // [esp+0h] [ebp-41Ch]
  unsigned __int16 *v10; // [esp+0h] [ebp-41Ch]
  unsigned int v11; // [esp+0h] [ebp-41Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-418h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-418h]
  char v14[520]; // [esp+8h] [ebp-414h] BYREF
  WCHAR String[260]; // [esp+210h] [ebp-20Ch] BYREF

  result = StringCchCopyW(260, (char *)String, a2, v9, v12);
  if ( result >= 0 )
  {
    PrivatePathStripToRoot(v10);
    v8 = lstrlenW(String);
    result = StringCchCopyW(260, v14, &a2[v8 + 1], v11, v13);
    if ( result >= 0 )
      return StringCchPrintfW(a1, a2, (signed int)a1, L"%c:\\%s", (unsigned __int16)a3, v14);
  }
  return result;
}
