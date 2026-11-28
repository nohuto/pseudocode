/*
 * XREFs of ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800B4FE8
 * Callers:
 *     ATL_DllMain @ 0x1800ACA40 (ATL_DllMain.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleTerm(struct ATL::_ATL_MODULE *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  HANDLE v3; // rcx
  __int64 v5; // rcx
  void (__fastcall *v6)(_QWORD); // rax
  __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbx
  void *v11; // rcx
  _OWORD Buf2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v1 = (_QWORD *)qword_1807021C0;
  if ( qword_1807021C0 )
  {
    while ( *v1 )
    {
      v5 = v1[4];
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      v6 = (void (__fastcall *)(_QWORD))v1[8];
      v1[4] = 0LL;
      v6(0LL);
      v7 = 72LL;
      if ( _Module == 176 )
        v7 = 56LL;
      v1 = (_QWORD *)((char *)v1 + v7);
    }
  }
  v13 = 0LL;
  memset(Buf2, 0, sizeof(Buf2));
  if ( memcmp_0(&Buf1, Buf2, 0x28uLL) )
    DeleteCriticalSection(&Buf1);
  if ( memcmp_0(&stru_180702200, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_180702200);
  if ( memcmp_0(&stru_180702228, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_180702228);
  v2 = qword_180702288;
  if ( qword_180702288 )
  {
    do
    {
      ((void (__fastcall *)(_QWORD))*v2)(v2[1]);
      v8 = (_QWORD *)v2[2];
      CZeroInitNew::operator delete(v2, (const struct std::nothrow_t *)0x18);
      v2 = v8;
    }
    while ( v8 );
  }
  v3 = hHeap;
  if ( hHeap && byte_180702260 )
  {
    v9 = qword_180702278;
    if ( qword_180702278 )
    {
      v10 = 0LL;
      do
      {
        v11 = *(void **)(v9 + 8 * v10);
        if ( v11 )
        {
          HeapDestroy(v11);
          v9 = qword_180702278;
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 <= dword_180702270 );
      v3 = hHeap;
    }
    HeapDestroy(v3);
  }
  return 0LL;
}
