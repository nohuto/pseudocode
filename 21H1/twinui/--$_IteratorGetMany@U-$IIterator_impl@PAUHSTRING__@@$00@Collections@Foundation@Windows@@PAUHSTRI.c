/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@PAUHSTRING__@@$00@123@IPAPAUHSTRING__@@PAI@Z @ 0x1026A268
 * Callers:
 *     ?GetMany@?$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@PAI@Z @ 0x1026EEE0 (-GetMany@-$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YGXPAPAUHSTRING__@@I@Z @ 0x10269E33 (--$_Cleanup@I@Detail@Collections@Foundation@Windows@@YGXPAPAUHSTRING__@@I@Z.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>,HSTRING__ *>(
        int a1,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  int v6; // esi
  void *v7; // ecx
  int v8; // eax
  size_t v10; // [esp-4h] [ebp-1Ch]
  char *v12; // [esp+10h] [ebp-8h]
  char v13; // [esp+17h] [ebp-1h] BYREF

  v4 = 0;
  LODWORD(v10) = 4 * a2;
  v13 = 0;
  memset(a3, 0, v10);
  *a4 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)a1 + 28))(*(_DWORD *)(*(_DWORD *)a1 + 28), a1, &v13);
  if ( v6 < 0 )
    goto LABEL_9;
  v7 = a3;
  v12 = a3;
  do
  {
    if ( !v13 || v4 >= a2 )
      break;
    v6 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, v7);
    if ( v6 < 0 )
      goto LABEL_9;
    v12 += 4;
    ++v4;
    v8 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)a1 + 32))(*(_DWORD *)(*(_DWORD *)a1 + 32), a1, &v13);
    v7 = v12;
    v6 = v8;
  }
  while ( v8 >= 0 );
  if ( v6 < 0 )
LABEL_9:
    Windows::Foundation::Collections::Detail::_Cleanup<unsigned int>((int)a3, *a4);
  else
    *a4 = v4;
  return v6;
}
