/*
 * XREFs of ??1?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ @ 0x1800DBEB4
 * Callers:
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x1800DB79C (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA-AV-$com_p.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1800DBB1C (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801A0C60 (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801A1018 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::blob>::~vector<bond::blob>(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r14
  _QWORD *v4; // rbp
  volatile signed __int32 *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    v4 = *(_QWORD **)a1;
    if ( v2 != v3 )
    {
      do
      {
        v5 = (volatile signed __int32 *)v4[1];
        if ( v5 )
        {
          if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
            if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          }
        }
        v4 += 4;
      }
      while ( v4 != v3 );
    }
    v6 = (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v6 >= 0x1000 )
    {
      v7 = v6 + 39;
      v8 = *(v2 - 1);
      if ( (unsigned __int64)v2 - v8 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v8, v7);
        JUMPOUT(0x1800DBFA2LL);
      }
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
