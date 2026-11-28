/*
 * XREFs of ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x18002DC98
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18002CFE0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        unsigned __int64 *a3)
{
  std::_Mutex_base *v6; // rbx
  int v7; // eax
  __int64 v8; // rax
  _QWORD *v9; // r10
  __int64 *v10; // rax
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r11
  char *v13; // rdx
  char **v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r9
  int v17; // r8d
  signed __int64 v18; // rdx
  bool v19; // sf
  _QWORD *v20; // rax
  unsigned __int64 v21; // r9
  char **v22; // r8
  unsigned __int64 v23; // rdx
  int v24; // ecx
  signed __int64 v25; // r8
  bool v26; // sf
  __int64 v27; // rcx
  char *v29[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-20h]
  unsigned __int64 v31; // [rsp+48h] [rbp-18h]

  v6 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136);
  v7 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
    goto LABEL_50;
  }
  v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v8 + 80LL))(v8, v29);
  v9 = (_QWORD *)*((_QWORD *)this + 27);
  v10 = (__int64 *)v9[1];
  v11 = v9;
  v12 = v30;
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_24;
  do
  {
    v13 = (char *)(v10 + 4);
    v14 = v29;
    if ( v31 >= 8 )
      v14 = (char **)v29[0];
    v15 = v10[6];
    if ( (unsigned __int64)v10[7] >= 8 )
      v13 = *(char **)v13;
    v16 = v30;
    if ( v30 >= v15 )
      v16 = v10[6];
    v17 = 0;
    if ( v16 )
    {
      v18 = v13 - (char *)v14;
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v14 + v18) < *(_WORD *)v14 )
        {
          v17 = -1;
          goto LABEL_16;
        }
        if ( *(_WORD *)((char *)v14 + v18) > *(_WORD *)v14 )
          break;
        if ( v16 == 1 )
          goto LABEL_16;
        --v16;
        v14 = (char **)((char *)v14 + 2);
      }
      v17 = 1;
    }
LABEL_16:
    v19 = v17 < 0;
    if ( v17 )
      goto LABEL_17;
    if ( v15 < v30 )
    {
LABEL_18:
      v10 = (__int64 *)v10[2];
      continue;
    }
    if ( v15 <= v30 )
    {
      v19 = 0;
LABEL_17:
      if ( v19 )
        goto LABEL_18;
    }
    v9 = v10;
    v10 = (__int64 *)*v10;
  }
  while ( !*((_BYTE *)v10 + 25) );
  v11 = (_QWORD *)*((_QWORD *)this + 27);
LABEL_24:
  if ( v9 == v11 )
  {
LABEL_41:
    v9 = v11;
    goto LABEL_42;
  }
  v20 = v9 + 4;
  v21 = v9[6];
  if ( v9[7] >= 8uLL )
    v20 = (_QWORD *)*v20;
  v22 = v29;
  if ( v31 >= 8 )
    v22 = (char **)v29[0];
  v23 = v9[6];
  if ( v21 >= v30 )
    v23 = v30;
  v24 = 0;
  if ( v23 )
  {
    v25 = (char *)v22 - (char *)v20;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v20 + v25) < *(_WORD *)v20 )
      {
        v24 = -1;
        goto LABEL_38;
      }
      if ( *(_WORD *)((char *)v20 + v25) > *(_WORD *)v20 )
        break;
      if ( v23 == 1 )
        goto LABEL_38;
      --v23;
      v20 = (_QWORD *)((char *)v20 + 2);
    }
    v24 = 1;
  }
LABEL_38:
  v26 = v24 < 0;
  if ( !v24 )
  {
LABEL_50:
    if ( v12 > v21 )
      goto LABEL_42;
    if ( v12 >= v21 )
    {
      v26 = 0;
      goto LABEL_39;
    }
LABEL_40:
    v11 = (_QWORD *)*((_QWORD *)this + 27);
    goto LABEL_41;
  }
LABEL_39:
  if ( v26 )
    goto LABEL_40;
LABEL_42:
  if ( v9 == *((_QWORD **)this + 27) || (v27 = v9[8], *(_BYTE *)(v27 + 83)) )
  {
    std::wstring::_Tidy_deallocate(v29);
    std::_Mutex_base::unlock(v6);
    return 0;
  }
  else
  {
    *a3 = *(_QWORD *)(v27 + 64);
    std::wstring::_Tidy_deallocate(v29);
    std::_Mutex_base::unlock(v6);
    return 1;
  }
}
