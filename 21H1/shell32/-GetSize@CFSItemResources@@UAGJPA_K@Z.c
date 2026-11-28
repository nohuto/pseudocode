/*
 * XREFs of ?GetSize@CFSItemResources@@UAGJPA_K@Z @ 0x69C142A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSItemResources::GetSize(CFSItemResources *this, unsigned __int64 *a2)
{
  int v2; // ecx
  int v3; // edx

  if ( (*((_BYTE *)this + 28) & 0x10) == 0 || (*((_BYTE *)this + 32) & 0x10) != 0 )
  {
    v2 = *((_DWORD *)this + 12);
    v3 = *((_DWORD *)this + 13);
  }
  else
  {
    v2 = 0;
    v3 = 0;
  }
  *(_DWORD *)a2 = v2;
  *((_DWORD *)a2 + 1) = v3;
  return 0;
}
