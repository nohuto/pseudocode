/*
 * XREFs of FseProcessIncomingMessages @ 0x1C01B8908
 * Callers:
 *     FseWskReceiveIrpCompletionRoutine @ 0x1C01B8220 (FseWskReceiveIrpCompletionRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_1248483641__private_IsEnabledDeviceUsage @ 0x1C00AA1F8 (Feature_1248483641__private_IsEnabledDeviceUsage.c)
 *     Feature_98821435__private_IsEnabledDeviceUsage @ 0x1C00AA24C (Feature_98821435__private_IsEnabledDeviceUsage.c)
 *     RtlUIntAdd @ 0x1C00AA2A0 (RtlUIntAdd.c)
 *     WPP_SF__guid_DD @ 0x1C00AA2E4 (WPP_SF__guid_DD.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     WPP_SF__guid_d @ 0x1C014692C (WPP_SF__guid_d.c)
 *     WPP_SF__guid_ @ 0x1C01B5B64 (WPP_SF__guid_.c)
 *     FseProcessIncomingMessage @ 0x1C01B87B8 (FseProcessIncomingMessage.c)
 *     WPP_SF__guid_DDD @ 0x1C01B9F78 (WPP_SF__guid_DDD.c)
 */

char __fastcall FseProcessIncomingMessages(__int64 a1, __int64 a2)
{
  UINT *v2; // r14
  size_t v3; // rsi
  __int64 v4; // rdi
  unsigned int v5; // eax
  UINT v6; // ebx
  bool v7; // zf
  __int64 v8; // r8
  unsigned int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  void *v13; // rcx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  __int64 v16; // rdx
  unsigned int v17; // r15d
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int16 v21; // dx
  __int64 v22; // rbx
  int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  int v29; // ecx
  int IsEnabledDeviceUsage; // eax
  __int64 v31; // r8
  UINT v32; // ecx
  __int64 v33; // rax
  __int64 v35; // [rsp+20h] [rbp-50h]
  UINT puResult; // [rsp+40h] [rbp-30h] BYREF
  _OWORD v37[2]; // [rsp+48h] [rbp-28h] BYREF

  v2 = *(UINT **)(a1 + 48);
  v3 = *(unsigned int *)(a2 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 168LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x24u,
      (__int64)&WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
      v4 + 24,
      v3);
  v5 = *(_DWORD *)(v4 + 1160);
  if ( !v5 )
  {
LABEL_55:
    if ( (_DWORD)v3 )
    {
      while ( (unsigned int)v3 > 0x20 )
      {
        IsEnabledDeviceUsage = Feature_1248483641__private_IsEnabledDeviceUsage();
        v32 = *v2;
        if ( IsEnabledDeviceUsage && v32 <= 0x20 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
            WPP_SF__guid_DDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 48LL, v31, v4 + 24, v32);
          return 0;
        }
        if ( v32 > (unsigned int)v3 )
        {
          if ( (unsigned int)Feature_98821435__private_IsEnabledDeviceUsage() )
          {
            v20 = *v2;
            if ( (unsigned int)v20 > 0x400 || (unsigned int)v3 > 0x400 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
              {
                v28 = *((_QWORD *)WPP_GLOBAL_Control + 3);
                v21 = 49;
                LODWORD(v35) = *v2;
                goto LABEL_52;
              }
              return 0;
            }
          }
LABEL_76:
          memmove((void *)(v4 + 136), v2, (unsigned int)v3);
          *(_DWORD *)(v4 + 1160) = v3;
          return 1;
        }
        FseProcessIncomingMessage(v4, (__int64)v2, v32);
        v33 = *v2;
        v2 = (UINT *)((char *)v2 + v33);
        LODWORD(v3) = v3 - v33;
        if ( !(_DWORD)v3 )
          return 1;
      }
      Feature_98821435__private_IsEnabledDeviceUsage();
      goto LABEL_76;
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x25u,
      (__int64)&WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
      v4 + 24);
    v5 = *(_DWORD *)(v4 + 1160);
  }
  if ( v5 >= 4 )
  {
    v6 = *(_DWORD *)(v4 + 136);
    v7 = (unsigned int)Feature_98821435__private_IsEnabledDeviceUsage() == 0;
    v9 = v6 - 33;
    if ( !v7 )
    {
      if ( v9 > 0x3DF )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
          return 0;
        v11 = 38LL;
        goto LABEL_14;
      }
      goto LABEL_16;
    }
    if ( v9 <= 0x3DF )
    {
LABEL_16:
      v12 = *(unsigned int *)(v4 + 1160);
      v13 = (void *)(v12 + v4 + 136);
      if ( (unsigned int)v3 < v6 - (unsigned int)v12 )
      {
        memmove(v13, v2, v3);
        *(_DWORD *)(v4 + 1160) += v3;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
          return 1;
        v15 = 40;
LABEL_47:
        WPP_SF_(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_2f22354c331733b41cad87a4b848065d_Traceguids);
        return 1;
      }
      memmove(v13, v2, v6 - (unsigned int)v12);
      v16 = v4 + 136;
      goto LABEL_54;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v11 = 39LL;
LABEL_14:
    WPP_SF__guid_DDD(*((_QWORD *)v10 + 3), v11, v8, v4 + 24, v6);
    return 0;
  }
  v17 = 32 - v5;
  if ( (unsigned int)v3 >= 32 - v5 )
  {
    v22 = v5;
    v37[0] = 0LL;
    memmove(v37, (const void *)(v4 + 136), v5);
    memmove((char *)v37 + v22, v2, v17);
    v23 = Feature_98821435__private_IsEnabledDeviceUsage();
    v6 = v37[0];
    v7 = v23 == 0;
    v24 = LODWORD(v37[0]) - 33;
    if ( v7 )
    {
      if ( v24 > 0x3DF )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
          return 0;
        v11 = 44LL;
        goto LABEL_14;
      }
    }
    else if ( v24 > 0x3DF )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0;
      v11 = 43LL;
      goto LABEL_14;
    }
    v25 = *(unsigned int *)(v4 + 1160);
    if ( (unsigned int)v3 >= LODWORD(v37[0]) - (int)v25 )
    {
      memmove((void *)(v25 + v4 + 136), v2, (unsigned int)(LODWORD(v37[0]) - v25));
      v16 = v4 + 136;
LABEL_54:
      v29 = *(_DWORD *)(v4 + 1160);
      v2 = (UINT *)((char *)v2 + v6 - v29);
      LODWORD(v3) = v29 - v6 + v3;
      FseProcessIncomingMessage(v4, v16, v6);
      *(_DWORD *)(v4 + 1160) = 0;
      goto LABEL_55;
    }
    v26 = Feature_98821435__private_IsEnabledDeviceUsage();
    v19 = *(unsigned int *)(v4 + 1160);
    if ( !v26 || (puResult = 0, RtlUIntAdd(v19, v3, &puResult) >= 0) && puResult <= 0x400 )
    {
      memmove((void *)(v19 + v4 + 136), v2, v3);
      *(_DWORD *)(v4 + 1160) += v3;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        return 1;
      v15 = 46;
      goto LABEL_47;
    }
    v20 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v21 = 45;
  }
  else
  {
    v18 = Feature_98821435__private_IsEnabledDeviceUsage();
    v19 = *(unsigned int *)(v4 + 1160);
    if ( !v18 || (puResult = 0, RtlUIntAdd(v19, v3, &puResult) >= 0) && puResult <= 0x400 )
    {
      memmove((void *)(v19 + v4 + 136), v2, v3);
      *(_DWORD *)(v4 + 1160) += v3;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        return 1;
      v15 = 42;
      goto LABEL_47;
    }
    v20 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v21 = 41;
  }
  v27 = v19 + v3;
  v28 = *(_QWORD *)(v20 + 24);
  LODWORD(v35) = v27;
LABEL_52:
  WPP_SF__guid_DD(v28, v21, v20, v4 + 24, v35);
  return 0;
}
