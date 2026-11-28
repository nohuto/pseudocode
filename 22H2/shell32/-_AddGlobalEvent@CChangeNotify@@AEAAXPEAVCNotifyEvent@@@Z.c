/*
 * XREFs of ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180076C04
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180075510 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800787AC (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180079274 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x180079F2C (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B8588 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800D08FC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x180105200 (-ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1801084A4 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_AddGlobalEvent(CChangeNotify *this, struct CNotifyEvent *a2)
{
  _QWORD *v2; // rcx
  int v4; // ebp
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // eax
  bool v9; // zf
  struct CNotifyEvent *InstanceWithEvent; // rdi
  int *v11; // rax
  int v12; // r12d
  int v13; // esi
  int v14; // ebp
  __int64 v15; // r13
  int *v16; // rax
  int v17; // ecx
  struct _DPA *v18; // rcx
  int v19; // edx
  int v20; // edx
  int inserted; // esi
  __int64 v22; // rcx
  const struct _ITEMIDLIST_ABSOLUTE **v23; // r15
  signed __int32 v24; // r8d
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // r8d
  CCollapsingClient *v28; // rcx
  int *v29; // rax
  int v30; // ecx
  int *v31; // rdx
  unsigned int v32; // r9d
  int v33; // eax
  int v34; // eax
  char *v35; // [rsp+30h] [rbp-58h] BYREF
  __int64 v36; // [rsp+38h] [rbp-50h]
  int v38; // [rsp+98h] [rbp+10h]
  _QWORD *v39; // [rsp+A0h] [rbp+18h]
  _QWORD *v40; // [rsp+A8h] [rbp+20h]

  v2 = (_QWORD *)((char *)this + 72);
  v4 = 0;
  v40 = v2;
  v5 = 0LL;
  while ( v5 )
  {
    v6 = (_QWORD *)*v5;
LABEL_4:
    v39 = v6;
    if ( !v6 )
      goto LABEL_32;
    v7 = v6 + 1;
    v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(v6[1] + 24LL))(v6 + 1, *(unsigned int *)a2);
    v2 = v40;
    v9 = v8 == 0;
    v5 = v39;
    if ( !v9 )
    {
      if ( (InstanceWithEvent = a2,
            _InterlockedIncrement((volatile signed __int32 *)a2 + 8),
            (*(_DWORD *)a2 & 0x2381F) != 0)
        && (*(_DWORD *)a2 & 0xC0581E0) == 0
        && ((v29 = (int *)v7[7]) == 0LL ? (v30 = 0) : (v30 = *v29),
            v30 >= *((_DWORD *)v7 + 18) || (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 48LL))(v7)) )
      {
        v38 = 1;
        CNotifyEvent::Release(a2);
        v31 = (int *)v7[7];
        v32 = *((_DWORD *)a2 + 6);
        if ( v31 )
          v33 = *v31;
        else
          v33 = 0;
        if ( v33 )
          v32 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v31 + 1) + 8LL * v33 - 8) + 24LL);
        InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                              4096,
                              (const struct _ITEMIDLIST_ABSOLUTE *)v7[1],
                              0LL,
                              v32,
                              0);
      }
      else
      {
        v38 = 0;
      }
      v5 = v39;
      v2 = v40;
      if ( InstanceWithEvent )
      {
        if ( !*((_DWORD *)v7 + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
          CChangeNotify::SuspendResume(v7[6], 5u, (const struct _ITEMIDLIST_ABSOLUTE *)v7[1], 1);
        v11 = (int *)v7[7];
        v12 = -1;
        v13 = 0;
        if ( v11 )
          v4 = *v11;
        v14 = v4 - 1;
        v15 = 8LL * v14;
        while ( v14 >= 0 )
        {
          v23 = *(const struct _ITEMIDLIST_ABSOLUTE ***)(*(_QWORD *)(v7[7] + 8LL) + v15);
          if ( InstanceWithEvent == (struct CNotifyEvent *)v23
            || (v24 = *(_DWORD *)InstanceWithEvent, (*(_DWORD *)InstanceWithEvent & 0x6B81F) != 0)
            && ((*(_DWORD *)v23 ^ v24) & 0x7FFFFFFF) == 0
            && (unsigned int)ILIsEqualOrBothNull(
                               *((const struct _ITEMIDLIST_ABSOLUTE **)InstanceWithEvent + 1),
                               v23[1],
                               v24 & 0xC0581E0)
            && (unsigned int)ILIsEqualOrBothNull(
                               *((const struct _ITEMIDLIST_ABSOLUTE **)InstanceWithEvent + 2),
                               v23[2],
                               *(_DWORD *)v23 & 0xC0581E0) )
          {
            v12 = v14;
          }
          else
          {
            if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest(
                                                                       (const signed __int32 *)InstanceWithEvent,
                                                                       0x1Au)) == 0
              || *(_DWORD *)v23 != 4096
              || !ILIsParentIncludingHidden(v23[1], *((const struct _ITEMIDLIST_ABSOLUTE **)InstanceWithEvent + 1), 1) )
            {
              goto LABEL_41;
            }
            v12 = -1;
          }
          v13 = 1;
LABEL_41:
          --v14;
          v15 -= 8LL;
          if ( v13 )
            break;
        }
        v4 = 0;
        if ( !v13 )
          goto LABEL_20;
        if ( v12 != -1 )
        {
          CCollapsingClient::_RemoveEvent((CCollapsingClient *)v7, v12);
          v13 = 0;
        }
        if ( !v13 )
        {
LABEL_20:
          if ( v38 || ((v16 = (int *)v7[7]) == 0LL ? (v17 = 0) : (v17 = *v16), v17 < 2 * *((_DWORD *)v7 + 18) - 1) )
          {
            v18 = (struct _DPA *)v7[7];
            if ( v18 )
              v19 = *(_DWORD *)v18;
            else
              v19 = 0;
            v20 = v19 - 1;
            if ( v20 >= 0 )
            {
              v25 = v20;
              v26 = *((_QWORD *)v18 + 1) + 8LL * v20;
              do
              {
                if ( *(_DWORD *)(*(_QWORD *)v26 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
                  break;
                --v20;
                v26 -= 8LL;
                --v25;
              }
              while ( v25 >= 0 );
            }
            inserted = DPA_InsertPtr(v18, v20 + 1, InstanceWithEvent);
            if ( inserted != -1 )
            {
              _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
              v22 = v7[6];
              *(_DWORD *)(v22 + 100) = 1;
              SetTimer(*(HWND *)(v22 + 24), 1uLL, 0x1F4u, 0LL);
              if ( *((_DWORD *)v7 + 8) )
              {
                v34 = *((_DWORD *)v7 + 16);
                if ( inserted <= v34 )
                  *((_DWORD *)v7 + 16) = v34 + 1;
              }
              else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0
                     && ILIsEqual((LPCITEMIDLIST)v7[1], *((LPCITEMIDLIST *)InstanceWithEvent + 1)) )
              {
                *((_DWORD *)v7 + 8) = 1;
                *((_DWORD *)v7 + 16) = inserted;
              }
            }
          }
          ++*((_DWORD *)v7 + 17);
        }
        v2 = v40;
        v5 = v39;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
        {
          CoTaskMemFree(*((LPVOID *)InstanceWithEvent + 1));
          CoTaskMemFree(*((LPVOID *)InstanceWithEvent + 2));
          CZeroInitNew::operator delete(InstanceWithEvent, (const struct std::nothrow_t *)0x28);
          v5 = v39;
          v2 = v40;
        }
      }
    }
  }
  if ( v2 )
  {
    v6 = (_QWORD *)*v2;
    goto LABEL_4;
  }
LABEL_32:
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && (*((_DWORD *)a2 + 7) & 0x4000) == 0 )
  {
    v36 = 0LL;
    v35 = (char *)this + 80;
    while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v35) )
    {
      v28 = (CCollapsingClient *)(v36 + 8);
      if ( !v36 )
        v28 = 0LL;
      CCollapsingClient::Notify(v28, a2, v27);
    }
  }
}
