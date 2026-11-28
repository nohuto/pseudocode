/*
 * XREFs of _Str_SetPtrW@8 @ 0x103D7AA0
 * Callers:
 *     ??1CWRLExecuteCommandBase@@MAE@XZ @ 0x101E51E3 (--1CWRLExecuteCommandBase@@MAE@XZ.c)
 *     ?SetDirectory@CWRLExecuteCommandBase@@UAGJPBG@Z @ 0x101E59B0 (-SetDirectory@CWRLExecuteCommandBase@@UAGJPBG@Z.c)
 *     ?SetParameters@CWRLExecuteCommandBase@@UAGJPBG@Z @ 0x101E59E0 (-SetParameters@CWRLExecuteCommandBase@@UAGJPBG@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x100AB2CC (-CCv6s_HeapFree@@YGJPAX0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$CCv6s_HeapAllocArray@G@@YGJPAXKKKPAPAG@Z @ 0x103D7A4E (--$CCv6s_HeapAllocArray@G@@YGJPAXKKKPAPAG@Z.c)
 */

BOOL __stdcall Str_SetPtrW(LPWSTR *ppsz, LPCWSTR psz)
{
  int v2; // esi
  int v3; // esi
  HANDLE ProcessHeap; // eax
  int v6; // edx
  void *v7; // esi
  HANDLE v8; // eax
  unsigned int v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  v10 = 0;
  if ( psz )
  {
    v3 = lstrlenW(psz) + 1;
    ProcessHeap = GetProcessHeap();
    if ( CCv6s_HeapAllocArray<unsigned short>(ProcessHeap, (int)&v10, v3, &v10) < 0 )
      return 0;
    v6 = v3;
    v2 = v10;
    StringCchCopyW(v6, (char *)v10, (unsigned __int16 *)psz, v9, (const unsigned __int16 *)v10);
  }
  v7 = (void *)_InterlockedExchange((volatile __int32 *)ppsz, v2);
  if ( v7 )
  {
    v8 = GetProcessHeap();
    CCv6s_HeapFree(v8, v7);
  }
  return 1;
}
