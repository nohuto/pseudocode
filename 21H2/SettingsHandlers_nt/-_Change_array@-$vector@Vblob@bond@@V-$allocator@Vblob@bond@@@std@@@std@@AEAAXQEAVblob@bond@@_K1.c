/*
 * XREFs of ?_Change_array@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1@Z @ 0x1800DCFC8
 * Callers:
 *     ??$_Emplace_reallocate@Vblob@bond@@@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAPEAVblob@bond@@QEAV23@$$QEAV23@@Z @ 0x1800DCA78 (--$_Emplace_reallocate@Vblob@bond@@@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QE.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::blob>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rbx
  _QWORD *v9; // r12
  volatile signed __int32 *v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx

  v8 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(_QWORD **)(a1 + 8);
    if ( v8 != v9 )
    {
      do
      {
        v10 = (volatile signed __int32 *)v8[1];
        if ( v10 )
        {
          if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
            if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
        v8 += 4;
      }
      while ( v8 != v9 );
      v8 = *(_QWORD **)a1;
    }
    v11 = (*(_QWORD *)(a1 + 16) - (_QWORD)v8) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v11 >= 0x1000 )
    {
      v12 = v11 + 39;
      v13 = *(v8 - 1);
      if ( (unsigned __int64)v8 - v13 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v13, v12);
        __debugbreak();
        JUMPOUT(0x1800DD0D0LL);
      }
      v8 = (_QWORD *)*(v8 - 1);
    }
    operator delete(v8);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 32 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 32 * a4;
}
