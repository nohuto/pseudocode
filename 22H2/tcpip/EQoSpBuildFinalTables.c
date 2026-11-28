/*
 * XREFs of EQoSpBuildFinalTables @ 0x1C022D8A8
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C022D378 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     EQoSCreatePolicyTable @ 0x1C01417D4 (EQoSCreatePolicyTable.c)
 *     EQoSLookupPolicyTableEx @ 0x1C0141E48 (EQoSLookupPolicyTableEx.c)
 *     WPP_SF__sid_d @ 0x1C01451E4 (WPP_SF__sid_d.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C022D74C (EQoSpBuildFinalPacketTable.c)
 *     EQoSpBuildFinalUrlTable @ 0x1C022DC2C (EQoSpBuildFinalUrlTable.c)
 *     EQoSpCleanupScratchTable @ 0x1C022DCD0 (EQoSpCleanupScratchTable.c)
 */

__int64 __fastcall EQoSpBuildFinalTables(void *Src, _QWORD **a2, _QWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // rsi
  _QWORD *v5; // r15
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  void *v10; // rsi
  ULONG v11; // r12d
  __int64 v12; // r13
  __int64 v13; // r15
  int v14; // r15d
  __int64 v15; // rax
  __int64 *v16; // rcx
  _QWORD *v17; // r12
  void *v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  int v22; // ebx
  PDEVICE_OBJECT v24; // rcx
  unsigned __int16 v25; // dx
  _QWORD *v26; // rax
  ULONG v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  __int64 v30; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v31; // [rsp+38h] [rbp-28h] BYREF
  __int128 v32; // [rsp+40h] [rbp-20h]
  _QWORD v33[2]; // [rsp+50h] [rbp-10h] BYREF
  _QWORD *v34; // [rsp+A8h] [rbp+48h] BYREF
  _QWORD *v35; // [rsp+B0h] [rbp+50h]
  _DWORD *v36; // [rsp+B8h] [rbp+58h]

  v36 = a4;
  v35 = a3;
  v31 = 0LL;
  v30 = 0LL;
  v4 = a4;
  v5 = a3;
  *(_QWORD *)a4 = 0LL;
  v33[1] = v33;
  v33[0] = v33;
  v32 = 0LL;
LABEL_2:
  v8 = *a2;
  if ( *a2 == a2 )
  {
    v26 = EQoSLookupPolicyTableEx(v5, Src, &v30);
    v34 = v26;
    if ( !v26 )
    {
      if ( Src )
        v27 = RtlLengthSid(Src);
      else
        v27 = 0;
      v22 = EQoSCreatePolicyTable(Src, v27, &v34);
      if ( v22 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF__sid_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids,
            (char *)Src,
            v22);
        }
        return (unsigned int)v22;
      }
      v28 = v30;
      v29 = *(_QWORD **)(v30 + 8);
      if ( *v29 != v30 )
        goto LABEL_51;
      v26 = v34;
      *v34 = v30;
      v26[1] = v29;
      *v29 = v26;
      *(_QWORD *)(v28 + 8) = v26;
    }
    v22 = EQoSpBuildFinalUrlTable(a2, v26, v4);
    if ( v22 < 0 )
    {
      return 0;
    }
    else
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v25 = 13;
LABEL_40:
        WPP_SF_d(*((_QWORD *)v24 + 3), v25, (__int64)&WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids, v22);
      }
    }
    return (unsigned int)v22;
  }
  else
  {
    if ( (_QWORD **)v8[1] != a2 )
      goto LABEL_51;
    v9 = (_QWORD *)*v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      goto LABEL_51;
    *a2 = v9;
    v10 = Src;
    v9[1] = a2;
    if ( v8[2] )
      v10 = (void *)v8[2];
    if ( v10 )
      v11 = RtlLengthSid(v10);
    else
      v11 = 0;
    v12 = v8[3];
    v34 = EQoSLookupPolicyTableEx(v5, v10, &v30);
    v13 = (__int64)v34;
    if ( v34 )
    {
LABEL_14:
      *v8 = &v31;
      v8[1] = &v31;
      v17 = *a2;
      v31 = v8;
LABEL_27:
      *(_QWORD *)&v32 = v8;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v17 == a2 )
          {
            v4 = v36;
            v22 = EQoSpBuildFinalPacketTable(&v31, v13, v36);
            EQoSpCleanupScratchTable(&v31);
            if ( v22 >= 0 )
            {
              v5 = v35;
              goto LABEL_2;
            }
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v25 = 11;
              goto LABEL_40;
            }
            return (unsigned int)v22;
          }
          v8 = v17;
          v18 = Src;
          v17 = (_QWORD *)*v17;
          if ( v8[2] )
            v18 = (void *)v8[2];
          if ( !v10 )
            break;
          if ( v18 && RtlEqualSid(v10, v18) )
            goto LABEL_22;
        }
        if ( !v18 )
        {
LABEL_22:
          if ( v12 == v8[3] )
          {
            v19 = *v8;
            if ( *(_QWORD **)(*v8 + 8LL) != v8 )
              goto LABEL_51;
            v20 = (_QWORD *)v8[1];
            if ( (_QWORD *)*v20 != v8 )
              goto LABEL_51;
            *v20 = v19;
            *(_QWORD *)(v19 + 8) = v20;
            v21 = (_QWORD *)v32;
            if ( *(_QWORD ***)v32 != &v31 )
              goto LABEL_51;
            v8[1] = v32;
            *v8 = &v31;
            *v21 = v8;
            goto LABEL_27;
          }
        }
      }
    }
    v14 = EQoSCreatePolicyTable(v10, v11, &v34);
    if ( v14 >= 0 )
    {
      v15 = v30;
      v16 = *(__int64 **)(v30 + 8);
      if ( *v16 == v30 )
      {
        v13 = (__int64)v34;
        *v34 = v30;
        *(_QWORD *)(v13 + 8) = v16;
        *v16 = v13;
        *(_QWORD *)(v15 + 8) = v13;
        goto LABEL_14;
      }
LABEL_51:
      __fastfail(3u);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF__sid_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids,
        (char *)v10,
        v14);
    }
    return (unsigned int)v14;
  }
}
