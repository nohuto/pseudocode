/*
 * XREFs of ?SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x6993CA31
 * Callers:
 *     ?SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69913564 (-SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993BDE0 (-v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB453B (-TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QBEHXZ @ 0x6993DB40 (-IsValid@CHANGEEVENT@@QBEHXZ.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

void *__userpurge SHChangeNotification_Create@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        unsigned int a4,
        unsigned __int16 *Src,
        unsigned __int16 *a6,
        DWORD dwProcessId,
        const struct _ITEMIDLIST_ABSOLUTE *a8,
        unsigned int a9,
        unsigned int a10)
{
  unsigned __int16 *v10; // edx
  int v11; // ecx
  int v12; // eax
  unsigned __int16 *v13; // edx
  unsigned int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  DWORD v17; // ecx
  DWORD v18; // ebx
  HANDLE v19; // eax
  void *v20; // edi
  _DWORD *v21; // eax
  _DWORD *v22; // esi
  _BYTE *v23; // ebx
  CHANGEEVENT *v24; // eax
  CHANGEEVENT *v25; // ebx
  int IsValid; // esi
  int v28; // eax
  size_t v29; // [esp-10h] [ebp-2Ch]
  DWORD v32; // [esp+8h] [ebp-14h]
  void *v33; // [esp+Ch] [ebp-10h]
  unsigned int v34; // [esp+10h] [ebp-Ch]
  int Size; // [esp+14h] [ebp-8h]
  int Size_4; // [esp+18h] [ebp-4h]

  v33 = 0;
  if ( !a1 || ((a1 - 1) & a1) == 0 )
  {
    v10 = Src;
    v11 = 0;
    Size_4 = 0;
    if ( Src )
    {
      v11 = 2;
      do
      {
        v12 = *v10;
        if ( !(_WORD)v12 )
          break;
        v11 += v12;
        v10 = (unsigned __int16 *)((char *)v10 + v12);
      }
      while ( v10 );
      Size_4 = v11;
    }
    v13 = a6;
    v14 = (v11 + 7) & 0xFFFFFFF8;
    v15 = 0;
    v34 = v14;
    Size = 0;
    if ( a6 )
    {
      v15 = 2;
      do
      {
        v28 = *v13;
        if ( !(_WORD)v28 )
          break;
        v15 += v28;
        v13 = (unsigned __int16 *)((char *)v13 + v28);
      }
      while ( v13 );
      v14 = v34;
      Size = v15;
    }
    v16 = v14 + 48;
    if ( v16 >= 0x30 )
    {
      v17 = v16 + v15;
      v32 = v17;
      if ( v17 >= v16 )
      {
        v18 = dwProcessId;
        v19 = SHAllocShared(0, v17, dwProcessId);
        v20 = v19;
        if ( v19 )
        {
          HIDWORD(v29) = a3;
          v21 = (_DWORD *)SHLockSharedEx(v19, dwProcessId, 1);
          v22 = v21;
          if ( v21 )
          {
            v23 = v21 + 12;
            v21[1] = v32;
            v21[8] = a2;
            v21[3] = a1;
            v21[4] = a4;
            v21[5] = a8;
            v21[2] = 48;
            *v21 = -86050082;
            v21[9] = dwProcessId;
            v21[10] = GetCurrentThreadId();
            if ( Src )
            {
              LODWORD(v29) = Size_4;
              v22[6] = 48;
              memcpy(v22 + 12, Src, v29);
              v23 += v34;
            }
            if ( a6 )
            {
              LODWORD(v29) = Size;
              v22[7] = v23 - (_BYTE *)v22;
              memcpy(v23, a6, v29);
            }
            SHUnlockShared(v22);
            v24 = (CHANGEEVENT *)SHLockSharedEx(v20, dwProcessId, 0);
            v25 = v24;
            if ( !v24 || (IsValid = CHANGEEVENT::IsValid(v24), SHUnlockShared(v25), IsValid) )
            {
              v33 = v20;
              v20 = 0;
            }
            v18 = dwProcessId;
          }
          if ( v20 )
            SHFreeShared(v20, v18);
        }
      }
    }
  }
  return v33;
}
