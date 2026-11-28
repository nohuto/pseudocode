/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@N$00@123@IPANPAI@Z @ 0x1026A1D6
 * Callers:
 *     ?GetMany@?$IIterator_impl@N$00@Collections@Foundation@Windows@@UAGJIPANPAI@Z @ 0x1026EEC0 (-GetMany@-$IIterator_impl@N$00@Collections@Foundation@Windows@@UAGJIPANPAI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<double,1>,double>(
        int a1,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  int result; // eax
  size_t v7; // [esp-4h] [ebp-18h]
  char v9; // [esp+13h] [ebp-1h] BYREF

  v4 = 0;
  LODWORD(v7) = 8 * a2;
  v9 = 0;
  memset(a3, 0, v7);
  *a4 = 0;
  result = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)a1 + 28))(*(_DWORD *)(*(_DWORD *)a1 + 28), a1, &v9);
  if ( result >= 0 )
  {
    do
    {
      if ( !v9 || v4 >= a2 )
        break;
      result = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)a1 + 24),
                 a1,
                 a3);
      if ( result < 0 )
        return result;
      a3 += 8;
      ++v4;
      result = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)a1 + 32))(
                 *(_DWORD *)(*(_DWORD *)a1 + 32),
                 a1,
                 &v9);
    }
    while ( result >= 0 );
    if ( result >= 0 )
      *a4 = v4;
  }
  return result;
}
