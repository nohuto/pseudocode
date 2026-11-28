/*
 * XREFs of sub_1800135D4 @ 0x1800135D4
 * Callers:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 * Callees:
 *     sub_18057B260 @ 0x18057B260 (sub_18057B260.c)
 */

__int64 __fastcall sub_1800135D4(HMODULE hModule, unsigned int a2, __int64 a3, unsigned __int64 *a4, _WORD *a5)
{
  char v6; // di
  HRSRC Resource; // rax
  unsigned int v9; // ebx
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rdx
  unsigned int v12; // edi
  __int64 v13; // rax
  __int16 v14; // r8

  v6 = a2;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  v9 = 0;
  if ( Resource && (v10 = LoadResource(hModule, Resource)) != 0LL )
  {
    v11 = (unsigned __int16 *)LockResource(v10);
    if ( v11 )
    {
      v12 = v6 & 0xF;
      if ( v12 )
      {
        v13 = v12;
        do
        {
          v11 += *v11 + 1;
          --v13;
        }
        while ( v13 );
      }
      if ( a4 )
      {
        v14 = *v11;
        *a4 = (unsigned __int64)(v11 + 1) & -(__int64)(*v11 != 0);
        *a5 = v14;
      }
      else if ( a5 )
      {
        *a5 = *v11;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    return (unsigned int)sub_18057B260();
  }
  return v9;
}
