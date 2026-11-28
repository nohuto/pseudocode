/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBG@Z @ 0x1800F57C8
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1800F5AF0 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801B9938 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW_0 @ 0x180227A28 (lstrlenW_0.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, LPCWSTR lpString)
{
  __int64 v4; // rbx
  unsigned int v5; // ebp
  signed int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // r9
  _WORD *v9; // rax
  __int64 v10; // r8
  char *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  signed __int64 v14; // rsi
  __int16 v15; // r8
  char *v16; // rax

  if ( lpString )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v4) );
    v5 = lstrlenW_0(lpString);
    v6 = ShStrW::SetSize(this, (unsigned int)v4 + v5 + 1);
    if ( v6 >= 0 )
    {
      v7 = *((unsigned int *)this + 36);
      v6 = 0;
      if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
        v6 = -2147024809;
      if ( v6 < 0 )
        goto LABEL_13;
      v8 = (unsigned int)v7;
      v9 = (_WORD *)*((_QWORD *)this + 17);
      if ( *((_DWORD *)this + 36) )
      {
        do
        {
          if ( !*v9 )
            break;
          ++v9;
          --v8;
        }
        while ( v8 );
      }
      v6 = v8 == 0 ? 0x80070057 : 0;
      if ( v8 )
        v10 = v7 - v8;
      else
LABEL_13:
        v10 = 0LL;
      if ( v6 >= 0 )
      {
        if ( v5 <= 0x7FFFFFFEuLL )
        {
          v11 = (char *)(*((_QWORD *)this + 17) + 2 * v10);
          v12 = v7 - v10;
          if ( v7 != v10 )
          {
            v13 = v5;
            v14 = (char *)lpString - v11;
            do
            {
              if ( !v13 )
                break;
              v15 = *(_WORD *)&v11[v14];
              if ( !v15 )
                break;
              *(_WORD *)v11 = v15;
              --v13;
              v11 += 2;
              --v12;
            }
            while ( v12 );
          }
          v16 = v11 - 2;
          if ( v12 )
            v16 = v11;
          v6 = v12 == 0 ? 0x8007007A : 0;
          *(_WORD *)v16 = 0;
        }
        else
        {
          return (unsigned int)-2147024809;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
