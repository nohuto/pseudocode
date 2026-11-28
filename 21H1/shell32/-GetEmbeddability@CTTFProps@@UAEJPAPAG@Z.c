/*
 * XREFs of ?GetEmbeddability@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBCB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTTFProps::GetEmbeddability(CTTFProps *this, unsigned __int16 **a2)
{
  bool v2; // cf
  int v3; // esi
  bool v4; // sf
  int v5; // esi
  unsigned int v6; // edi
  bool v8; // zf
  unsigned __int16 v9; // dx
  unsigned __int16 *v10; // eax
  int v12; // [esp+8h] [ebp-20Ch]
  WCHAR Buffer[256]; // [esp+10h] [ebp-204h] BYREF

  v2 = *((_DWORD *)this + 9) != 0;
  *a2 = 0;
  v3 = v2 ? 0x7FFFBFFB : 0;
  v4 = v3 - 2147467259 < 0;
  v5 = v3 - 2147467259;
  v12 = v5;
  if ( !v4 )
  {
    v6 = 0;
    while ( 1 )
    {
      v8 = *a2 == 0;
      if ( *a2 )
        break;
      v9 = *((_WORD *)this + 24);
      if ( (v9 & (unsigned __int16)word_6988B2E0[v6]) != 0 || (v10 = 0, v9 == word_6988B2E0[v6]) )
      {
        LoadStringW(g_hinst, (unsigned __int16)word_6988B2E2[v6], Buffer, 256);
        v10 = SysAllocString(Buffer);
        *a2 = v10;
      }
      v6 += 2;
      if ( v6 >= 10 )
      {
        v8 = v10 == 0;
        break;
      }
    }
    v5 = v12;
    if ( v8 )
      return -2147467259;
  }
  return v5;
}
