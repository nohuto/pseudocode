/*
 * XREFs of ?GetFileHandle@CFSItemResources@@UAGJPAPAX@Z @ 0x69C14180
 * Callers:
 *     <none>
 * Callees:
 *     _SHDuplicateHandle@8 @ 0x69A11819 (_SHDuplicateHandle@8.c)
 */

unsigned int __stdcall CFSItemResources::GetFileHandle(CFSItemResources *this, LPHANDLE lpTargetHandle)
{
  void *v2; // ecx

  *lpTargetHandle = (HANDLE)-1;
  v2 = (void *)*((_DWORD *)this + 3);
  if ( v2 == (void *)-1 )
    return -2147467259;
  else
    return SHDuplicateHandle(v2, lpTargetHandle);
}
