/*
 * XREFs of ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180039F44
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x1801693F0 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800364D0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180039330 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventFlags(
        _BYTE *a1,
        __int64 a2,
        __int128 *a3,
        const char *a4)
{
  char v7; // r9
  int v8; // ecx
  char v9; // r9
  char v10; // r8
  char v11; // al
  char v12; // cl
  __int128 v13; // xmm0
  char v14; // dl
  char v15; // cl
  unsigned int *v16; // rdi
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  int v19; // r14d
  __int64 v20; // r13
  size_t v21; // r8
  __int64 v22; // r15
  unsigned int v23; // esi
  char *v24; // rdx
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // r14
  __int64 *v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  __int64 result; // rax
  int v33; // ecx
  __int64 v34; // [rsp+20h] [rbp-40h] BYREF
  size_t v35; // [rsp+28h] [rbp-38h]
  __int64 v36; // [rsp+30h] [rbp-30h]
  void *Src[2]; // [rsp+40h] [rbp-20h]
  __int64 v38; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v36 = a2;
  if ( !a1[276] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4A9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
    __debugbreak();
  }
  if ( !a1[278] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4AA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
    __debugbreak();
  }
  v7 = a1[277];
  v8 = (char)a1[279];
  v9 = v7 + 1;
  if ( v8 )
  {
    v33 = v8 - 1;
    if ( v33 )
    {
      if ( v33 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x40E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8000FFFFLL);
        __debugbreak();
      }
      v10 = 2;
    }
    else
    {
      v10 = 3;
    }
  }
  else
  {
    v10 = 1;
  }
  v11 = a1[280];
  v12 = 8 * (a1[592] & 1);
  if ( (a1[592] & 2) != 0 )
    v12 |= 0x10u;
  v13 = *a3;
  v14 = v12 | 0x20;
  LOBYTE(v38) = v9;
  BYTE1(v38) = v10;
  *(_DWORD *)((char *)&v38 + 3) = 0;
  if ( v11 != 2 )
    v14 = v12;
  HIBYTE(v38) = 0;
  *(_OWORD *)Src = v13;
  v15 = v14 | 0x40;
  if ( v11 != 1 )
    v15 = v14;
  v16 = (unsigned int *)(a1 + 8);
  BYTE2(v38) = v15;
  v34 = v38;
  if ( *(unsigned int **)a2 != v16 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v16);
  v17 = *(unsigned int *)(a2 + 8);
  v18 = *(_QWORD *)v16;
  if ( *(_BYTE *)(*(_QWORD *)v16 + 4 * v17 + 7) < 0xFEu )
    __int2c();
  v19 = (int)Src[1];
  if ( Src[1] > (void *)0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  v20 = v16[2];
  v21 = 2LL * LODWORD(Src[1]);
  v35 = v21;
  v22 = (unsigned int)v20 + (unsigned int)((v21 + 15) >> 2);
  v23 = v22 + 2;
  if ( (int)v22 + 2 <= (unsigned int)v20 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( v16[3] < v23 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v16, v23);
    v21 = v35;
  }
  v24 = (char *)Src[0];
  v16[2] = v23;
  v25 = *(_QWORD *)v16;
  *(_DWORD *)(v25 + 4 * v20 + 4) &= 0xFF000000;
  *(_DWORD *)(v25 + 4 * v20 + 4) |= v19 & 0xFFFFFF;
  *(_DWORD *)(v25 + 4 * v20) = 0;
  *(_BYTE *)(v25 + 4 * v20 + 7) = -10;
  v26 = *(_QWORD *)v16;
  if ( v18 != *(_QWORD *)v16 && v18 < (unsigned __int64)v24 && (unsigned __int64)v24 < v18 + 4 * v20 )
    v24 = &v24[v26 - v18];
  memcpy_0((void *)(v25 + 12 + 4 * v20), v24, v21);
  *(_DWORD *)(v25 + 4 * v20 + 8) = 8;
  v27 = &v34;
  if ( v18 != v26 && v18 < (unsigned __int64)&v34 && (unsigned __int64)&v34 < v18 + 4 * v20 )
    v27 = (__int64 *)((char *)&v34 + v26 - v18);
  *(_QWORD *)(*(_QWORD *)v16 + 4 * v22) = *v27;
  v28 = *(unsigned int *)(v36 + 8);
  v29 = *(unsigned int *)(*(_QWORD *)v16 + 4 * v28 + 8);
  *(_DWORD *)(*(_QWORD *)v16 + 4 * v28 + 8) = v20;
  v30 = (unsigned int)v29;
  v31 = *(_QWORD *)v16;
  result = *(unsigned int *)(*(_QWORD *)v16 + 4 * v29);
  *(_DWORD *)(v31 + 4 * v20) = result;
  *(_DWORD *)(v31 + 4 * v30) = v20;
  return result;
}
