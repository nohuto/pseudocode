/*
 * XREFs of ?GetTitle@CTTFProps@@UAEJPAUtagPROPVARIANT@@@Z @ 0x69BBBDD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ConcatenateStringArray@CFontProps@@SGJPAPAGKPAUtagPROPVARIANT@@@Z @ 0x69BBBACC (-ConcatenateStringArray@CFontProps@@SGJPAPAGKPAUtagPROPVARIANT@@@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z @ 0x69BBC723 (-_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AAEJQAPAGKPAK@Z @ 0x69BBD06A (-_TTCGetUniqueNames@CTTFProps@@AAEJQAPAGKPAK@Z.c)
 */

HRESULT __thiscall CTTFProps::GetTitle(CTTFProps *this, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ecx
  HRESULT i; // edi
  unsigned int v5; // esi
  size_t v7; // [esp-4h] [ebp-54h]
  unsigned int v8; // [esp+0h] [ebp-50h]
  struct tagPROPVARIANT *v9; // [esp+4h] [ebp-4Ch]
  unsigned int v10; // [esp+8h] [ebp-48h] BYREF
  LPVOID pv[16]; // [esp+Ch] [ebp-44h] BYREF

  if ( *((_DWORD *)this + 5) )
  {
    LODWORD(v7) = 64;
    memset(pv, 0, v7);
    i = CTTFProps::_TTCGetUniqueNames(this, (unsigned __int16 **const)pv, v3, &v10);
    if ( !i )
    {
      v5 = 0;
      for ( i = CFontProps::ConcatenateStringArray(v10, (unsigned int)pv, (unsigned __int16 **)a2, v8, v9); v5 < v10; ++v5 )
      {
        CoTaskMemFree(pv[v5]);
        pv[v5] = 0;
      }
    }
  }
  else
  {
    i = CTTFProps::_GetNameFromTable(this, 4u, &a2->bstrVal);
    if ( i >= 0 )
      a2->vt = 8;
  }
  return i;
}
