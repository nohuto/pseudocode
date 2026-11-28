/*
 * XREFs of ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FC734
 * Callers:
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18013B67C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x180238B18 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180029A70 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180066250 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180157D48 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v1; // rbx
  bool v3; // cf
  _WORD *v4; // rcx
  char v5; // al
  char *v6; // rdi
  char *v7; // rsi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbp
  char *v10; // r15
  __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  size_t v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // r15
  unsigned __int64 v16; // rax
  __int64 v17; // r10
  char *v18; // rax
  _WORD *v19; // rax
  char *v20[4]; // [rsp+20h] [rbp-58h] BYREF

  v1 = (_QWORD *)((char *)this + 328);
  v3 = *((_QWORD *)this + 44) < 8uLL;
  v4 = (_WORD *)((char *)this + 328);
  if ( !v3 )
    v4 = (_WORD *)*v1;
  if ( v1[2] < 5uLL || ((*v4 - 79) & 0xFFDF) != 0 || v4[1] != 58 || v4[2] == 45 )
  {
    v5 = 0;
  }
  else
  {
    v16 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v4, v1[2], 3uLL, 45);
    if ( v16 < 3 || (v4 = (_WORD *)(v17 - 1), v16 >= v17 - 1) )
    {
      v6 = (char *)this + 360;
LABEL_6:
      v7 = (char *)(*((_QWORD *)this + 68) + 80LL);
      if ( v6 != v7 )
      {
        v8 = *((_QWORD *)v7 + 2);
        if ( *((_QWORD *)v7 + 3) >= 8uLL )
          v7 = *(char **)v7;
        v9 = *((_QWORD *)v6 + 3);
        if ( v8 > v9 )
        {
          v11 = 0x7FFFFFFFFFFFFFFELL;
          if ( v8 > 0x7FFFFFFFFFFFFFFELL )
            std::string::_Xlen(v4);
          if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
          {
            v12 = v9 >> 1;
            if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
            {
              v11 = v12 + v9;
              if ( (v8 | 7) >= v12 + v9 )
                v11 = v8 | 7;
            }
          }
          v13 = 2 * (v11 + 1);
          if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
            v13 = -1LL;
          v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
          *((_QWORD *)v6 + 3) = v11;
          *((_QWORD *)v6 + 2) = v8;
          v15 = v14;
          memcpy_0(v14, v7, 2 * v8);
          *((_WORD *)v15 + v8) = 0;
          if ( v9 >= 8 )
            std::_Deallocate<16,0>(*(char **)v6, (const struct std::nothrow_t *)(2 * v9 + 2));
          *(_QWORD *)v6 = v15;
        }
        else
        {
          v10 = v6;
          if ( v9 >= 8 )
            v10 = *(char **)v6;
          *((_QWORD *)v6 + 2) = v8;
          memmove_0(v10, v7, 2 * v8);
          *(_WORD *)&v10[2 * v8] = 0;
        }
      }
      return;
    }
    v5 = 1;
  }
  v6 = (char *)this + 360;
  if ( !v5 )
    goto LABEL_6;
  v18 = std::wstring::substr(v1, (char *)v20, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::operator=((__int64)this + 360, (__int64)v18);
  std::wstring::_Tidy_deallocate(v20);
  v19 = v1;
  if ( v1[3] >= 8uLL )
    v19 = (_WORD *)*v1;
  v1[2] = 0LL;
  *v19 = 0;
}
