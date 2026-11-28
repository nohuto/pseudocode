/*
 * XREFs of ?_AppendNext@CAutoComplete@@IAEHH@Z @ 0x69BA1392
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_Append@CAutoComplete@@IAEXABVCACString@@H@Z @ 0x69BA1270 (-_Append@CAutoComplete@@IAEXABVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IAEHXZ @ 0x69BA31CF (-_WantToAppendResults@CAutoComplete@@IAEHXZ.c)
 */

int __userpurge CAutoComplete::_AppendNext@<eax>(CAutoComplete *this@<ecx>, int a2@<edi>, int a3)
{
  _DWORD *v4; // eax
  _DWORD *v5; // eax
  int v6; // edi
  int *Ptr; // eax
  const struct CACString *v8; // ebx
  int v9; // ecx
  INT_PTR v11; // [esp-Ch] [ebp-10h]

  v4 = (_DWORD *)*((_DWORD *)this + 281);
  if ( !v4 )
    return 0;
  if ( !*v4 )
    return 0;
  v5 = (_DWORD *)*((_DWORD *)this + 284);
  if ( !v5 || !*v5 || *((_DWORD *)this + 286) == -1 || !CAutoComplete::_WantToAppendResults(this) )
    return 0;
  HIDWORD(v11) = a2;
  v6 = *((_DWORD *)this + 288);
  if ( v6 == -1 )
  {
    v6 = *((_DWORD *)this + 287);
    *((_DWORD *)this + 288) = v6;
  }
  do
  {
    if ( ++v6 > *((_DWORD *)this + 287) )
      v6 = *((_DWORD *)this + 286);
    LODWORD(v11) = v6;
    Ptr = (int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 284), v11);
    v8 = (const struct CACString *)Ptr;
    if ( Ptr )
    {
      v9 = Ptr[2];
      if ( (v9 < 4 || StrCmpNICW((LPCWSTR)(Ptr[4] + 2 * v9 - 8), L"www.", 4))
        && ((*((_BYTE *)this + 1156) & 0x20) == 0 || v6 != *((_DWORD *)this + 287)) )
      {
        CAutoComplete::_Append((const unsigned __int16 **)this, (unsigned int)this, v8, a3);
        *((_DWORD *)this + 288) = v6;
      }
    }
  }
  while ( v6 != *((_DWORD *)this + 288) );
  return 1;
}
