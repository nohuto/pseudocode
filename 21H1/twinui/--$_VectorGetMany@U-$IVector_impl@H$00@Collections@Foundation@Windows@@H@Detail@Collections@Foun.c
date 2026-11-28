/*
 * XREFs of ??$_VectorGetMany@U?$IVector_impl@H$00@Collections@Foundation@Windows@@H@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@H$00@123@IIPAHPAI@Z @ 0x1026AC28
 * Callers:
 *     ?GetMany@?$IVectorView_impl@H$00@Collections@Foundation@Windows@@UAGJIIPAHPAI@Z @ 0x1026EF00 (-GetMany@-$IVectorView_impl@H$00@Collections@Foundation@Windows@@UAGJIIPAHPAI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<int,1>,int>(
        int a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  int result; // eax
  unsigned int v9; // ecx
  size_t v10; // [esp-4h] [ebp-18h]
  unsigned int v12; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  LODWORD(v10) = 4 * a3;
  v12 = 0;
  memset(a4, 0, v10);
  *a5 = 0;
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 28))(
             *(_DWORD *)(*(_DWORD *)a1 + 28),
             a1,
             &v12);
  if ( result >= 0 )
  {
    v9 = v12;
    if ( a2 <= v12 )
    {
      if ( a3 )
      {
        while ( a2 < v9 )
        {
          result = (*(int (__thiscall **)(_DWORD, int, unsigned int, char *))(*(_DWORD *)a1 + 24))(
                     *(_DWORD *)(*(_DWORD *)a1 + 24),
                     a1,
                     a2,
                     a4);
          if ( result < 0 )
            return result;
          a4 += 4;
          ++v5;
          ++a2;
          if ( v5 >= a3 )
            break;
          v9 = v12;
        }
      }
      *a5 = v5;
    }
    else
    {
      return -2147483637;
    }
  }
  return result;
}
