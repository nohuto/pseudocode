/*
 * XREFs of ?CFSItemResourcesData_CreateInstance@@YGJPBGPAXPAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C12530
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1A7D4 (-s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFSItemResourcesData_CreateInstance(int a1, int a2, int a3, int a4, int a5, int a6, int a7, _DWORD *a8)
{
  *a8 = 0;
  if ( (a6 & 4) == 0 || a5 )
    return CHandleStream::s_CreateInstance(a2, a6, a7, a8);
  else
    return FECommon_FilePlaceholder_BindToPrimaryStream(a3, 0, 0, 1, 0, a7, a8);
}
