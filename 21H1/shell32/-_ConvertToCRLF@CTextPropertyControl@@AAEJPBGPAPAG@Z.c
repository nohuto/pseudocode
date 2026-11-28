/*
 * XREFs of ?_ConvertToCRLF@CTextPropertyControl@@AAEJPBGPAPAG@Z @ 0x69B0E1DE
 * Callers:
 *     ?_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z @ 0x698BF18C (-_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

int __thiscall CTextPropertyControl::_ConvertToCRLF(
        CTextPropertyControl *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const unsigned __int16 *v3; // esi
  int v4; // ebx
  unsigned __int16 v5; // dx
  unsigned __int16 *v6; // edi
  unsigned __int16 *v7; // ecx
  unsigned __int16 *v9; // [esp+Ch] [ebp-4h] BYREF

  v3 = a2;
  v4 = _AllocArray<unsigned short,CTCoAllocPolicy>(2 * wcslen(a2) + 2, &v9);
  if ( v4 >= 0 )
  {
    v5 = *a2;
    v6 = v9;
    v7 = v9;
    if ( *a2 )
    {
      do
      {
        if ( v5 == 13 || v5 == 10 )
        {
          *v7++ = 13;
          *v7 = 10;
          if ( *v3 == 13 && v3[1] == 10 )
            ++v3;
        }
        else
        {
          *v7 = v5;
        }
        ++v3;
        ++v7;
        v5 = *v3;
      }
      while ( *v3 );
      v6 = v9;
    }
    *v7 = 0;
    *a3 = v6;
  }
  return v4;
}
