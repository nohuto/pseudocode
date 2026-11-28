/*
 * XREFs of FseProcessIncomingMessages @ 0x1C01B6D4C
 * Callers:
 *     FseWskReceiveIrpCompletionRoutine @ 0x1C01B6670 (FseWskReceiveIrpCompletionRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     WPP_SF__guid_d @ 0x1C01450DC (WPP_SF__guid_d.c)
 *     WPP_SF__guid_ @ 0x1C01B4074 (WPP_SF__guid_.c)
 *     FseProcessIncomingMessage @ 0x1C01B6C08 (FseProcessIncomingMessage.c)
 *     WPP_SF__guid_DDD @ 0x1C01B81F8 (WPP_SF__guid_DDD.c)
 */

char __fastcall FseProcessIncomingMessages(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rsi
  size_t v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  void *v8; // rcx
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rdx
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  _OWORD v19[2]; // [rsp+40h] [rbp-68h] BYREF

  v3 = *(unsigned int **)(a1 + 48);
  v4 = *(unsigned int *)(a2 + 56);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 168LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x24u,
      (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
      v5 + 24,
      v4);
  v6 = *(_DWORD *)(v5 + 1160);
  if ( !v6 )
  {
LABEL_30:
    if ( (_DWORD)v4 )
    {
      while ( (unsigned int)v4 > 0x20 )
      {
        v16 = *v3;
        if ( (unsigned int)v16 > (unsigned int)v4 )
          break;
        FseProcessIncomingMessage(v5, (__int64)v3, v16);
        v17 = *v3;
        v3 = (unsigned int *)((char *)v3 + v17);
        LODWORD(v4) = v4 - v17;
        if ( !(_DWORD)v4 )
          return 1;
      }
      memmove((void *)(v5 + 136), v3, (unsigned int)v4);
      *(_DWORD *)(v5 + 1160) = v4;
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x25u,
      (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
      v5 + 24);
    v6 = *(_DWORD *)(v5 + 1160);
  }
  if ( v6 < 4 )
  {
    if ( (unsigned int)v4 < 32 - v6 )
    {
      memmove((void *)(v6 + v5 + 136), v3, v4);
      *(_DWORD *)(v5 + 1160) += v4;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        return 1;
      v10 = 40;
      goto LABEL_27;
    }
    v19[0] = 0LL;
    memmove(v19, (const void *)(v5 + 136), v6);
    memmove((char *)v19 + v6, v3, 32 - v6);
    v7 = v19[0];
    if ( (unsigned int)(LODWORD(v19[0]) - 33) <= 0x3DF )
    {
      v14 = (void *)(v6 + v5 + 136);
      if ( (unsigned int)v4 < LODWORD(v19[0]) - v6 )
      {
        memmove(v14, v3, v4);
        *(_DWORD *)(v5 + 1160) += v4;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
          return 1;
        v10 = 42;
        goto LABEL_27;
      }
      memmove(v14, v3, LODWORD(v19[0]) - v6);
      v11 = v5 + 136;
      goto LABEL_29;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v13 = 41LL;
LABEL_38:
    WPP_SF__guid_DDD(*((_QWORD *)v12 + 3), v13, a3, v5 + 24, v7);
    return 0;
  }
  v7 = *(_DWORD *)(v5 + 136);
  if ( v7 - 33 > 0x3DF )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v13 = 38LL;
    goto LABEL_38;
  }
  v8 = (void *)(v6 + v5 + 136);
  if ( (unsigned int)v4 >= v7 - v6 )
  {
    memmove(v8, v3, v7 - v6);
    v11 = v5 + 136;
LABEL_29:
    v15 = *(_DWORD *)(v5 + 1160);
    v3 = (unsigned int *)((char *)v3 + v7 - v15);
    LODWORD(v4) = v15 - v7 + v4;
    FseProcessIncomingMessage(v5, v11, v7);
    *(_DWORD *)(v5 + 1160) = 0;
    goto LABEL_30;
  }
  memmove(v8, v3, v4);
  *(_DWORD *)(v5 + 1160) += v4;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    return 1;
  v10 = 39;
LABEL_27:
  WPP_SF_(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids);
  return 1;
}
