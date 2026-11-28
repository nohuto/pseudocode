/*
 * XREFs of ?GetNextWord@CACWordBreaker@@QAEJPAPBG@Z @ 0x69C55309
 * Callers:
 *     ?CompareAllWords@CACString@@QAEHPBGPAVCACWordBreaker@@@Z @ 0x69C550D1 (-CompareAllWords@CACString@@QAEHPBGPAVCACWordBreaker@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CACWordBreaker::GetNextWord(CACWordBreaker *this, const unsigned __int16 **a2)
{
  int v3; // edi
  struct _DPA *v4; // eax
  int v5; // ecx
  const unsigned __int16 *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-10h]

  *a2 = 0;
  v3 = -2147467259;
  v4 = (struct _DPA *)*((_DWORD *)this + 3);
  if ( v4 )
    v5 = *(_DWORD *)v4;
  else
    v5 = 0;
  if ( *((_DWORD *)this + 4) < v5 )
  {
    LODWORD(v8) = *((_DWORD *)this + 4);
    Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v4, v8);
    if ( Ptr )
    {
      ++*((_DWORD *)this + 4);
      v3 = 0;
      *a2 = Ptr;
    }
  }
  return v3;
}
