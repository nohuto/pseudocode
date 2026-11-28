/*
 * XREFs of sub_1804A5740 @ 0x1804A5740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A5FAC @ 0x1804A5FAC (sub_1804A5FAC.c)
 *     sub_1804A61F8 @ 0x1804A61F8 (sub_1804A61F8.c)
 *     sub_1804A62C8 @ 0x1804A62C8 (sub_1804A62C8.c)
 */

__int64 __fastcall sub_1804A5740(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  const WCHAR *v4; // rsi
  int inited; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]

  *(_QWORD *)(a1 + 24) = a4;
  v4 = a3;
  *(_QWORD *)(a1 + 16) = a2;
  LOBYTE(v11) = 1;
  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited < 0 )
      UnInitProcessPriv(&_ImageBase);
    else
      *(_BYTE *)(a1 + 32) = 1;
  }
  if ( inited >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 64));
    v9 = -1LL;
    do
      ++v9;
    while ( v4[v9] );
    inited = sub_180086AE0(v8, v7, v4, v9, v11, (char **)(a1 + 64));
    if ( inited >= 0 )
    {
      inited = sub_1804A62C8(a1);
      if ( inited >= 0 )
      {
        inited = sub_1804A61F8(a1);
        if ( inited >= 0 )
        {
          inited = sub_1804A5FAC(a1);
          if ( inited >= 0 )
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 272LL))(*(_QWORD *)(a1 + 72));
        }
      }
    }
  }
  return (unsigned int)inited;
}
