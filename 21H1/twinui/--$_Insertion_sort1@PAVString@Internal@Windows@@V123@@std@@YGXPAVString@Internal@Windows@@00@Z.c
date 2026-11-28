/*
 * XREFs of ??$_Insertion_sort1@PAVString@Internal@Windows@@V123@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7BB8
 * Callers:
 *     ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99 (--$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z.c)
 * Callees:
 *     ??MInternal@Windows@@YG_NABVString@01@0@Z @ 0x101D8828 (--MInternal@Windows@@YG_NABVString@01@0@Z.c)
 */

HSTRING *__fastcall std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(
        HSTRING *a1,
        HSTRING *a2,
        int a3)
{
  HSTRING *result; // eax
  HSTRING *v4; // ebx
  HSTRING *i; // edi
  HSTRING *v6; // esi
  HSTRING **v7; // ecx
  HSTRING *v8; // esi
  bool v9; // zf
  HSTRING *v10; // ebx
  HSTRING *j; // esi
  HSTRING v14; // [esp+Ch] [ebp-Ch]
  HSTRING **v15; // [esp+10h] [ebp-8h] BYREF
  HSTRING *v16; // [esp+14h] [ebp-4h]

  result = a2;
  v4 = a1;
  if ( a1 != a2 )
  {
    for ( i = a1 + 1; i != a2; ++i )
    {
      v6 = (HSTRING *)*i;
      *i = 0;
      v16 = i;
      v14 = (HSTRING)v6;
      v15 = (HSTRING **)v6;
      if ( (unsigned __int8)Windows::Internal::operator<(&v15, v4) )
      {
        result = i + 1;
        v15 = (HSTRING **)(i + 1);
        if ( i != v4 )
        {
          v7 = (HSTRING **)i;
          v8 = i + 1;
          do
          {
            --v8;
            --v7;
            v9 = *v8 == 0;
            v15 = v7;
            if ( !v9 )
            {
              WindowsDeleteString(*v8);
              *v8 = 0;
              v7 = v15;
            }
            result = *v7;
            *v8 = (HSTRING)*v7;
            *v7 = 0;
          }
          while ( v7 != (HSTRING **)v4 );
          v6 = (HSTRING *)v14;
        }
        if ( *v4 )
          result = (HSTRING *)WindowsDeleteString(*v4);
        *v4 = (HSTRING)v6;
      }
      else
      {
        v10 = v16;
        for ( j = i; (unsigned __int8)Windows::Internal::operator<(&v15, --j); *j = 0 )
        {
          if ( *v10 )
          {
            WindowsDeleteString(*v10);
            *v10 = 0;
          }
          *v10 = *j;
          v10 = j;
        }
        result = v10;
        v16 = v10;
        v4 = a1;
        if ( *result )
        {
          WindowsDeleteString(*result);
          result = v16;
        }
        *result = v14;
      }
    }
  }
  return result;
}
