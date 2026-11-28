/*
 * XREFs of sub_1800FD860 @ 0x1800FD860
 * Callers:
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_180372824 @ 0x180372824 (sub_180372824.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FD860(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  LocalFree(*(HLOCAL *)(a1 + 112));
  LocalFree(*(HLOCAL *)(a1 + 8));
  LocalFree(*(HLOCAL *)(a1 + 120));
  LocalFree(*(HLOCAL *)(a1 + 144));
  LocalFree(*(HLOCAL *)(a1 + 152));
  LocalFree(*(HLOCAL *)(a1 + 160));
  LocalFree(*(HLOCAL *)(a1 + 168));
  LocalFree(*(HLOCAL *)(a1 + 176));
  LocalFree(*(HLOCAL *)(a1 + 128));
  LocalFree(*(HLOCAL *)(a1 + 232));
  result = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(result + 1464);
  return result;
}
