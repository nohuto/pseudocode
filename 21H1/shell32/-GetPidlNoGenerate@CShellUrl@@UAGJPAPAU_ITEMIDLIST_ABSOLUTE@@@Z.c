/*
 * XREFs of ?GetPidlNoGenerate@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B447C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CShellUrl::GetPidlNoGenerate(CShellUrl *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v2; // esi
  unsigned __int16 *v3; // ecx

  v2 = -2147467259;
  *a2 = 0;
  v3 = (unsigned __int16 *)*((_DWORD *)this + 6);
  if ( v3 )
    return SHILClone(a2, v3, -2147467259);
  return v2;
}
