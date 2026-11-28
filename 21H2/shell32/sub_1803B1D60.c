/*
 * XREFs of sub_1803B1D60 @ 0x1803B1D60
 * Callers:
 *     sub_1803B65B8 @ 0x1803B65B8 (sub_1803B65B8.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1803B1D60(__int64 a1)
{
  void *v2; // rcx
  char *v3; // rcx
  HLOCAL result; // rax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v3 = *(char **)(a1 + 16);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  result = LocalFree(*(HLOCAL *)(a1 + 24));
  if ( *(_DWORD *)(a1 + 32) )
    return (HLOCAL)SHCORE_162(sub_1803BB870, *(unsigned int *)(a1 + 32), 0LL, 0LL, 0LL, 0LL, 0);
  return result;
}
