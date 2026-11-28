/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x18005353C
 * Callers:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1800533D4 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,14>::Read(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // r8
  char v9; // cl
  unsigned __int64 v10; // rcx
  char *v11; // r8
  unsigned __int64 v12; // rdx
  char *v13; // r8
  unsigned __int64 v14; // rcx
  char *v15; // r11
  char v16; // r8
  unsigned __int64 v17; // r8
  char *v18; // r11
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx

  result = *a1;
  v5 = *(char *)*a1;
  v6 = (char *)(*a1 + 1);
  *a1 = (unsigned __int64)v6;
  v7 = *a2 | ((v5 & 0x7F) << 14);
  *a2 = v7;
  if ( v5 >= 0x80 )
  {
    v8 = v6 + 1;
    v9 = *v6;
    result = v9;
    *a1 = (unsigned __int64)v8;
    v10 = v7 | ((unsigned __int64)(v9 & 0x7F) << 21);
    *a2 = v10;
    if ( result >= 0x80 )
    {
      result = *v8;
      v11 = v8 + 1;
      *a1 = (unsigned __int64)v11;
      v12 = v10 | ((result & 0x7F) << 28);
      *a2 = v12;
      if ( result >= 0x80 )
      {
        result = *v11;
        v13 = v11 + 1;
        *a1 = (unsigned __int64)v13;
        v14 = v12 | ((result & 0x7F) << 35);
        *a2 = v14;
        if ( result >= 0x80 )
        {
          v15 = v13 + 1;
          v16 = *v13;
          result = v16;
          *a1 = (unsigned __int64)v15;
          v17 = v14 | ((unsigned __int64)(v16 & 0x7F) << 42);
          *a2 = v17;
          if ( result >= 0x80 )
          {
            result = *v15;
            v18 = v15 + 1;
            *a1 = (unsigned __int64)v18;
            v19 = v17 | ((result & 0x7F) << 49);
            *a2 = v19;
            if ( result >= 0x80 )
            {
              v20 = *v18;
              *a1 = (unsigned __int64)(v18 + 1);
              result = v19 | (v20 << 56);
              *a2 = result;
              if ( v20 >= 0x80 )
              {
                result = (unsigned __int64)(v18 + 2);
                *a1 = (unsigned __int64)(v18 + 2);
              }
            }
          }
        }
      }
    }
  }
  return result;
}
