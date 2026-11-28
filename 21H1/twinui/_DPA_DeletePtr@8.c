/*
 * XREFs of _DPA_DeletePtr@8 @ 0x103D7910
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4788 (-RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4827 (-SetExclusive@CAutoplayUIManager@@QAEJPBG@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PAX@@YGJPAXK0KKPAPAPAX@Z @ 0x1011F300 (--$CCv6s_HeapReallocArray@PAX@@YGJPAXK0KKPAPAPAX@Z.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

PVOID __stdcall DPA_DeletePtr(HDPA hdpa, int i)
{
  int v2; // edi
  int v3; // edx
  void **v4; // edi
  void *v5; // ebx
  int v6; // ecx
  int v7; // edx
  size_t v9; // [esp-Ch] [ebp-14h]
  int v10; // [esp+4h] [ebp-4h] BYREF

  if ( !hdpa )
    return 0;
  if ( i < 0 )
    return 0;
  v3 = *(_DWORD *)hdpa;
  if ( i >= *(_DWORD *)hdpa )
    return 0;
  HIDWORD(v9) = v2;
  v4 = (void **)(*((_DWORD *)hdpa + 1) + 4 * i);
  v5 = *v4;
  if ( i < v3 - 1 )
  {
    LODWORD(v9) = 4 * (v3 - i) - 4;
    memmove(v4, v4 + 1, v9);
    v3 = *(_DWORD *)hdpa;
  }
  v6 = v3 - 1;
  v7 = *((_DWORD *)hdpa + 3);
  *(_DWORD *)hdpa = v6;
  if ( v7 - v6 > *((_DWORD *)hdpa + 4) )
  {
    if ( CCv6s_HeapReallocArray<void *>(
           *((HANDLE *)hdpa + 2),
           *((LPVOID *)hdpa + 1),
           v6,
           v7 - *((_DWORD *)hdpa + 4),
           &v10) >= 0 )
      *((_DWORD *)hdpa + 1) = v10;
    *((_DWORD *)hdpa + 3) -= *((_DWORD *)hdpa + 4);
  }
  return v5;
}
