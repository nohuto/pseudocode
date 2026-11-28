/*
 * XREFs of sub_1800B0780 @ 0x1800B0780
 * Callers:
 *     sub_1800B0104 @ 0x1800B0104 (sub_1800B0104.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121BCC @ 0x180121BCC (sub_180121BCC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B0780(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rbx
  bool v7; // cf
  size_t v8; // rbx
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rsi
  _QWORD *v11; // rbx
  char *v12; // rcx
  char *v13; // rbx
  size_t v14; // rsi
  void *v15; // rax
  void *v16; // rbx
  void *v17; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v19; // rsi
  _DWORD *i; // r14
  void **v21; // rax
  void **v22; // r15
  void **v23; // r12
  void *v24; // rax
  void *v25; // r13
  __int64 v27; // rdx
  DWORD LastError; // ebx
  void *v29; // [rsp+30h] [rbp-48h]
  LPVOID pv[8]; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  a1[3] = 0LL;
  if ( a3 > 0x1000 )
    return 2147942487LL;
  if ( !a3 )
    return 0LL;
  v6 = 8 * a3;
  if ( !is_mul_ok(a3, 8uLL) )
    v6 = -1LL;
  v7 = __CFADD__(v6, 8LL);
  v8 = v6 + 8;
  if ( v7 )
    v8 = -1LL;
  v9 = (unsigned __int64 *)sub_180114E20(v8, &unk_180704D38);
  v10 = v9;
  if ( v9 )
  {
    memset(v9, 0, v8);
    *v10 = a3;
    v11 = v10 + 1;
    `eh vector constructor iterator'(
      v10 + 1,
      8uLL,
      a3,
      (void (*)(void *))unknown_libname_1,
      (void (*)(void *))sub_1800AEBD0);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (char *)a1[4];
  a1[4] = v11;
  if ( v12 )
  {
    v13 = v12 - 8;
    `eh vector destructor iterator'(v12, 8uLL, *((_QWORD *)v12 - 1), (void (*)(void *))sub_1800AEBD0);
    sub_180114464(v13, 8LL * *(_QWORD *)v13 + 8);
    v11 = (_QWORD *)a1[4];
  }
  if ( v11 )
  {
    v14 = 4 * a3;
    if ( !is_mul_ok(a3, 4uLL) )
      v14 = -1LL;
    v15 = (void *)sub_180114E20(v14, &unk_180704D38);
    v16 = v15;
    if ( v15 )
      memset(v15, 0, v14);
    else
      v16 = 0LL;
    v17 = (void *)a1[5];
    a1[5] = v16;
    if ( v17 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v17);
      v16 = (void *)a1[5];
    }
    if ( v16 )
    {
      v19 = 0LL;
      for ( i = (_DWORD *)(a2 + 24); ; i += 8 )
      {
        v21 = (void **)sub_180121BCC(pv, *((_QWORD *)i - 1), -1LL);
        v22 = v21;
        v23 = (void **)(a1[4] + 8 * v19);
        if ( v23 != v21 )
        {
          v24 = *v21;
          v29 = v24;
          v25 = *v23;
          if ( *v23 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v25);
            SetLastError(LastError);
            v24 = v29;
          }
          *v23 = v24;
          *v22 = 0LL;
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        if ( !*(_QWORD *)(a1[4] + 8 * v19) )
          break;
        *(_DWORD *)(a1[5] + 4 * v19++) = *i;
        if ( v19 >= a3 )
        {
          a1[3] = a3;
          return 0LL;
        }
      }
      v27 = 181LL;
    }
    else
    {
      v27 = 177LL;
    }
  }
  else
  {
    v27 = 175LL;
  }
  sub_1800D1940(retaddr, v27, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", 2147942414LL);
  return 2147942414LL;
}
