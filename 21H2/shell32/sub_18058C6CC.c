/*
 * XREFs of sub_18058C6CC @ 0x18058C6CC
 * Callers:
 *     sub_18058AB44 @ 0x18058AB44 (sub_18058AB44.c)
 *     sub_18058BADC @ 0x18058BADC (sub_18058BADC.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 *     sub_18058C540 @ 0x18058C540 (sub_18058C540.c)
 */

__int64 __fastcall sub_18058C6CC(__int64 a1, const WCHAR *a2, unsigned int *a3)
{
  int v5; // ebx
  HRESULT v6; // eax
  int **v7; // r14
  unsigned int v8; // r15d
  char v9; // bp
  unsigned int v10; // edi
  const ITEMIDLIST *v11; // rax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  int **v14; // [rsp+80h] [rbp+18h] BYREF
  void *v15; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  v5 = sub_18058C540(a1, (__int64 *)&v14);
  if ( v5 >= 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, 0LL, &riid, &ppv);
    v7 = v14;
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( *v14 )
        v8 = **v14;
      else
        v8 = 0;
      v9 = 0;
      v10 = 0;
      do
      {
        if ( v9 || v10 >= v8 )
          break;
        v11 = (const ITEMIDLIST *)sub_180049680(*v7, v10);
        if ( v11 )
        {
          v5 = SHCreateItemFromIDList(v11, &riid, &v15);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(void *, void *, __int64, int ***))(*(_QWORD *)ppv + 56LL))(
                   ppv,
                   v15,
                   805306368LL,
                   &v14);
            if ( v5 >= 0 && !(_DWORD)v14 )
            {
              if ( a3 )
                *a3 = v10;
              v9 = 1;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        else
        {
          v5 = -2147467259;
        }
        ++v10;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
        v5 = v9 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_18058BFE8((__int64)v7);
  }
  return (unsigned int)v5;
}
