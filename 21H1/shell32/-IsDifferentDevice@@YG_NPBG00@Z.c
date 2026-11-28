/*
 * XREFs of ?IsDifferentDevice@@YG_NPBG00@Z @ 0x69ACBA44
 * Callers:
 *     ?PublishDeviceIDWnf@@YGJPBG0@Z @ 0x69ACC3EC (-PublishDeviceIDWnf@@YGJPBG0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __userpurge IsDifferentDevice@<al>(
        const WCHAR *a1@<edx>,
        const wchar_t *a2@<ecx>,
        LPCWCH lpString1,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  wchar_t *v6; // eax
  wchar_t *v7; // esi
  char v9; // bl
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]

  v6 = _wcschr(a2, 0x26u);
  v7 = v6;
  if ( v6 )
  {
    v9 = 1;
    if ( CompareStringOrdinal(a2, (unsigned int)(v6 - a2) >> 1, a1, -1, 1) == 2
      || CompareStringOrdinal(lpString1, -1, v7 + 1, -1, 1) == 2 )
    {
      return 0;
    }
    return v9;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\autoplay.cpp",
      (void *)0x80070057,
      v10,
      v11,
      (int)a1);
    return 1;
  }
}
