/*
 * XREFs of sub_1802728B8 @ 0x1802728B8
 * Callers:
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802728B8(__int64 a1, IUnknown *a2, __int64 a3, unsigned int a4, __int64 a5, unsigned int a6)
{
  _QWORD *v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // edi
  _QWORD *v13; // r15
  unsigned int v14; // esi
  __int64 v15; // r14
  __int64 v16; // rcx

  IUnknown_Set((IUnknown **)(a1 + 24), a2);
  v9 = sub_180049F60(a4);
  *(_QWORD *)(a1 + 32) = v9;
  if ( v9 )
  {
    v11 = 0;
    v12 = 0;
    if ( a4 )
    {
      while ( v11 >= 0 )
      {
        v11 = -2147024882;
        if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 32), 0x7FFFFFFF, a3 + 72LL * v12) != -1 )
          v11 = 0;
        if ( ++v12 >= a4 )
        {
          if ( v11 < 0 )
            return (unsigned int)v11;
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      if ( a6 )
      {
        v13 = (_QWORD *)(a1 + 40);
        *(_QWORD *)(a1 + 40) = 0LL;
        if ( is_mul_ok(a6, 8uLL) )
        {
          v11 = sub_1800484CC(v10, 64, 8LL * a6, (_QWORD *)(a1 + 40));
          if ( v11 >= 0 )
          {
            v14 = 0;
            v15 = 0LL;
            do
            {
              v16 = *(_QWORD *)(v15 + a5);
              if ( !v16 )
                break;
              *(_QWORD *)(v15 + *v13) = v16;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + *v13) + 8LL))(*(_QWORD *)(v15 + *v13));
              ++v14;
              v15 += 8LL;
            }
            while ( v14 < a6 );
            *(_DWORD *)(a1 + 48) = v14;
          }
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
