/*
 * XREFs of sub_180092F10 @ 0x180092F10
 * Callers:
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     ILIsParent @ 0x180067690 (ILIsParent.c)
 *     ILFindChild @ 0x180069760 (ILFindChild.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_180098870 @ 0x180098870 (sub_180098870.c)
 *     sub_1800CF630 @ 0x1800CF630 (sub_1800CF630.c)
 *     sub_1800F4840 @ 0x1800F4840 (sub_1800F4840.c)
 *     sub_1800F55F4 @ 0x1800F55F4 (sub_1800F55F4.c)
 *     sub_18012C108 @ 0x18012C108 (sub_18012C108.c)
 *     sub_18029A9E0 @ 0x18029A9E0 (sub_18029A9E0.c)
 *     sub_1802A1B38 @ 0x1802A1B38 (sub_1802A1B38.c)
 *     sub_1802A9830 @ 0x1802A9830 (sub_1802A9830.c)
 *     sub_18034582C @ 0x18034582C (sub_18034582C.c)
 *     sub_1803472F0 @ 0x1803472F0 (sub_1803472F0.c)
 *     sub_18037D80C @ 0x18037D80C (sub_18037D80C.c)
 *     sub_1803842A0 @ 0x1803842A0 (sub_1803842A0.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_180387C6C @ 0x180387C6C (sub_180387C6C.c)
 *     sub_180387D34 @ 0x180387D34 (sub_180387D34.c)
 *     sub_1803AEB20 @ 0x1803AEB20 (sub_1803AEB20.c)
 *     sub_18044AC50 @ 0x18044AC50 (sub_18044AC50.c)
 *     sub_18044ACE0 @ 0x18044ACE0 (sub_18044ACE0.c)
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_1804972D0 @ 0x1804972D0 (sub_1804972D0.c)
 *     sub_180498224 @ 0x180498224 (sub_180498224.c)
 *     sub_180498514 @ 0x180498514 (sub_180498514.c)
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 *     sub_18053D204 @ 0x18053D204 (sub_18053D204.c)
 *     sub_18053D55C @ 0x18053D55C (sub_18053D55C.c)
 *     sub_1805575E8 @ 0x1805575E8 (sub_1805575E8.c)
 *     sub_18055B6E0 @ 0x18055B6E0 (sub_18055B6E0.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 *     sub_18056F300 @ 0x18056F300 (sub_18056F300.c)
 *     sub_18058C0F8 @ 0x18058C0F8 (sub_18058C0F8.c)
 *     sub_18058E15C @ 0x18058E15C (sub_18058E15C.c)
 *     sub_18058E7D0 @ 0x18058E7D0 (sub_18058E7D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

unsigned __int16 *__fastcall sub_180092F10(unsigned __int16 *Buf2, unsigned __int16 *Src, int a3)
{
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  char *v10; // rdi
  size_t v11; // r12
  int v12; // ebx
  LPMALLOC v13; // r14
  __int64 v14; // rbx
  int v15; // r8d
  unsigned __int16 *v16; // rdx
  unsigned int v17; // r9d
  int v18; // r11d
  __int64 v19; // rcx
  unsigned __int16 *v20; // rdx
  int v21; // r10d
  __int64 v22; // rcx
  __int64 v24; // rax
  _WORD *v25; // rax
  int v26; // eax
  LPMALLOC ppMalloc; // [rsp+30h] [rbp-48h] BYREF
  __int64 v28; // [rsp+38h] [rbp-40h] BYREF

  if ( !Buf2 || !Src )
    return 0LL;
  v5 = Buf2;
  v6 = Src;
  while ( v5 )
  {
    v7 = *v5;
    if ( !(_WORD)v7 )
      break;
    if ( !v6 )
      return 0LL;
    v8 = *v6;
    if ( !(_WORD)v8 )
      return 0LL;
    v5 = (unsigned __int16 *)((char *)v5 + v7);
    v6 = (unsigned __int16 *)((char *)v6 + v8);
  }
  if ( a3 )
  {
    if ( !v6 )
      return 0LL;
    v24 = *v6;
    if ( !(_WORD)v24 )
      return 0LL;
    v25 = (unsigned __int16 *)((char *)v6 + v24);
    if ( v25 )
    {
      if ( *v25 )
        return 0LL;
    }
  }
  v9 = (unsigned int)((_DWORD)v6 - (_DWORD)Src);
  if ( (int)v9 + 2 < (unsigned int)v9 )
    return 0LL;
  v10 = (char *)CoTaskMemAlloc((unsigned int)(v9 + 2));
  if ( !v10 )
    return 0LL;
  v11 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v10);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  memset(v10, 0, v11);
  memcpy(v10, Src, (unsigned int)((_DWORD)v6 - (_DWORD)Src));
  *(_WORD *)&v10[v9] = 0;
  ppMalloc = 0LL;
  v12 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc);
  v13 = ppMalloc;
  if ( v12 >= 0 )
  {
    v14 = 0x10000000LL;
    if ( v10 == (char *)Buf2 )
    {
      v12 = 0;
    }
    else
    {
      v15 = 2;
      v16 = (unsigned __int16 *)v10;
      v17 = 2;
      v18 = 0;
      do
      {
        v19 = *v16;
        if ( !(_WORD)v19 )
          break;
        v17 += v19;
        ++v18;
        v16 = (unsigned __int16 *)((char *)v16 + v19);
      }
      while ( v16 );
      v20 = Buf2;
      v21 = 0;
      do
      {
        v22 = *v20;
        if ( !(_WORD)v22 )
          break;
        v15 += v22;
        ++v21;
        v20 = (unsigned __int16 *)((char *)v20 + v22);
      }
      while ( v20 );
      if ( v17 == v15 && v18 == v21 && !memcmp(v10, Buf2, v17) )
      {
        v12 = 0;
      }
      else
      {
        if ( ((__int64 (__fastcall *)(LPMALLOC, const IID *, __int64 *))v13->lpVtbl->QueryInterface)(
               v13,
               &stru_18061F098,
               &v28) < 0 )
          v14 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        v26 = ((__int64 (__fastcall *)(LPMALLOC, __int64, char *, unsigned __int16 *))v13->lpVtbl[2].AddRef)(
                v13,
                v14,
                v10,
                Buf2);
        v13 = ppMalloc;
        v12 = v26;
      }
    }
  }
  if ( v13 )
  {
    ppMalloc = 0LL;
    ((void (__fastcall *)(LPMALLOC))v13->lpVtbl->Release)(v13);
  }
  CoTaskMemFree(v10);
  if ( v12 )
    return 0LL;
  return v6;
}
