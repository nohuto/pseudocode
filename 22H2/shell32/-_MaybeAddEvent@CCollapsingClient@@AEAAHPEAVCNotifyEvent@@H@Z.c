/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18007F9D0
 * Callers:
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180078BA0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1801084A4 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180075510 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800787AC (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x18007F7F0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B8588 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800D08FC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_MaybeAddEvent(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rbx
  int *v4; // rax
  int v5; // ecx
  int *v6; // rax
  int v7; // ecx
  int v8; // r14d
  __int64 v9; // rdx
  _DWORD *v10; // rsi
  int v11; // ecx
  const struct _ITEMIDLIST_RELATIVE *v12; // r13
  const struct _ITEMIDLIST_RELATIVE *v13; // rbp
  int v14; // eax
  __int64 v15; // rsi
  int v16; // edi
  __int64 v17; // rdi
  int v18; // r11d
  const struct _ITEMIDLIST_RELATIVE *v19; // rdx
  unsigned int v20; // r10d
  __int64 v21; // rax
  int v22; // r8d
  const struct _ITEMIDLIST_RELATIVE *v23; // rdx
  int v24; // r9d
  __int64 v25; // rcx
  int v26; // eax
  const struct _ITEMIDLIST_ABSOLUTE **v27; // r13
  int v28; // eax
  PVOID v29; // rdi
  int v30; // eax
  int *v31; // rax
  int v32; // ecx
  struct _DPA *v33; // rcx
  int v34; // edx
  int v35; // edx
  __int64 v36; // r10
  __int64 v37; // r8
  int inserted; // edi
  __int64 v39; // rcx
  const struct _ITEMIDLIST_RELATIVE *v41; // rdi
  const struct _ITEMIDLIST_RELATIVE *v42; // rsi
  const struct _ITEMIDLIST_RELATIVE *v43; // rbp
  const struct _ITEMIDLIST_RELATIVE *v44; // r14
  int v45; // esi
  struct IShellFolder *v46; // rcx
  int v47; // eax
  int v48; // eax
  int *v49; // rax
  int v50; // r9d
  __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // edi
  unsigned int *v54; // rdx
  const struct _ITEMIDLIST_RELATIVE *v55; // rcx
  unsigned int v56; // ebp
  unsigned int *v57; // rdx
  int v58; // [rsp+30h] [rbp-78h]
  int i; // [rsp+34h] [rbp-74h]
  _DWORD *v60; // [rsp+38h] [rbp-70h]
  __int64 v61; // [rsp+40h] [rbp-68h]
  int v62; // [rsp+48h] [rbp-60h]
  __int64 v63; // [rsp+50h] [rbp-58h] BYREF
  __int64 v64; // [rsp+58h] [rbp-50h] BYREF
  struct IShellFolder *v65; // [rsp+60h] [rbp-48h] BYREF

  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v4 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v5 = 0) : (v5 = *v4),
        v5 >= *((_DWORD *)this + 18)
     || (*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 48LL))(this)) )
  {
    v62 = 1;
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
    v49 = (int *)*((_QWORD *)this + 7);
    v50 = *((_DWORD *)InstanceWithEvent + 6);
    if ( v49 )
    {
      v51 = *v49;
      if ( (_DWORD)v51 )
        v50 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v49 + 1) + 8 * v51 - 8) + 24LL);
    }
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                          4096,
                          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                          0LL,
                          v50,
                          0);
  }
  else
  {
    v62 = 0;
  }
  if ( !InstanceWithEvent )
    return 1LL;
  if ( !*((_DWORD *)this + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
    CChangeNotify::SuspendResume(*((_QWORD *)this + 6), 5u, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1), 1);
  v6 = (int *)*((_QWORD *)this + 7);
  i = -1;
  v58 = 0;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = v7 - 1;
  v9 = 8LL * (v7 - 1);
  v61 = v9;
  while ( v8 >= 0 )
  {
    v10 = *(_DWORD **)(v9 + *(_QWORD *)(*((_QWORD *)this + 7) + 8LL));
    v60 = v10;
    if ( InstanceWithEvent == (struct _ITEMIDLIST_RELATIVE **)v10 )
    {
      v28 = 1;
      i = v8;
      v58 = 1;
    }
    else
    {
      v11 = *(_DWORD *)InstanceWithEvent;
      if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) == 0 || ((*v10 ^ v11) & 0x7FFFFFFF) != 0 )
      {
LABEL_51:
        v27 = (const struct _ITEMIDLIST_ABSOLUTE **)v10;
LABEL_39:
        if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest(
                                                                   (const signed __int32 *)InstanceWithEvent,
                                                                   0x1Au)) != 0
          && *(_DWORD *)v27 == 4096 )
        {
          v47 = ILIsParentIncludingHidden(v27[1], InstanceWithEvent[1], 1);
          v9 = v61;
          if ( v47 )
          {
            i = -1;
            v58 = 1;
          }
        }
        else
        {
          v9 = v61;
        }
        v28 = v58;
        goto LABEL_43;
      }
      v12 = InstanceWithEvent[1];
      v13 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v10 + 1);
      if ( v12 && v13 )
      {
        if ( (v11 & 0xC0581E0) != 0 )
        {
          v53 = ILGetSizeAndDepth(InstanceWithEvent[1], 0LL);
          if ( v53 != (unsigned int)ILGetSizeAndDepth(v13, v54) || memcmp_0(v12, v13, v53) )
            goto LABEL_51;
          v9 = v61;
        }
        else
        {
          v64 = 0LL;
          v14 = STORAGE_SHGetDesktopFolderWorker(&v64);
          v15 = v64;
          v16 = v14;
          if ( v14 >= 0 )
          {
            v17 = 0x10000000LL;
            if ( v12 == v13 )
            {
              v16 = 0;
            }
            else
            {
              v18 = 0;
              v19 = v12;
              v20 = 2;
              do
              {
                v21 = *(unsigned __int16 *)v19;
                if ( !(_WORD)v21 )
                  break;
                v20 += v21;
                ++v18;
                v19 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + v21);
              }
              while ( v19 );
              v22 = 0;
              v23 = v13;
              v24 = 2;
              do
              {
                v25 = *(unsigned __int16 *)v23;
                if ( !(_WORD)v25 )
                  break;
                v24 += v25;
                ++v22;
                v23 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v23 + v25);
              }
              while ( v23 );
              if ( v20 == v24 && v18 == v22 && !memcmp_0(v12, v13, v20) )
              {
                v16 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
                       v15,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v63) < 0 )
                  v17 = 0LL;
                else
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
                v26 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v15 + 56LL))(
                        v15,
                        v17,
                        v12,
                        v13);
                v15 = v64;
                v16 = v26;
              }
            }
          }
          if ( v15 )
          {
            v64 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          if ( v16 )
          {
LABEL_38:
            v27 = (const struct _ITEMIDLIST_ABSOLUTE **)v60;
            goto LABEL_39;
          }
          v10 = v60;
          v9 = v61;
        }
      }
      else if ( v12 != v13 )
      {
        goto LABEL_51;
      }
      v41 = InstanceWithEvent[2];
      v42 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v10 + 2);
      if ( v41 && v42 )
      {
        v27 = (const struct _ITEMIDLIST_ABSOLUTE **)v60;
        v55 = InstanceWithEvent[2];
        if ( (*v60 & 0xC0581E0) != 0 )
        {
          v56 = ILGetSizeAndDepth(v55, 0LL);
          if ( v56 != (unsigned int)ILGetSizeAndDepth(v42, v57) || memcmp_0(v41, v42, v56) )
            goto LABEL_39;
        }
        else if ( !ILIsEqual((LPCITEMIDLIST)v55, (LPCITEMIDLIST)v42) )
        {
          goto LABEL_39;
        }
        v9 = v61;
      }
      else if ( v41 != v42 )
      {
        goto LABEL_38;
      }
      v28 = 1;
      i = v8;
      v58 = 1;
    }
LABEL_43:
    v9 -= 8LL;
    --v8;
    v61 = v9;
    if ( v28 )
      goto LABEL_44;
  }
  if ( !v58 )
    goto LABEL_53;
LABEL_44:
  if ( i == -1 )
    goto LABEL_66;
  v29 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), i);
  if ( v29 )
  {
    if ( *((_DWORD *)this + 8) )
    {
      v48 = *((_DWORD *)this + 16);
      if ( i < v48 )
      {
        *((_DWORD *)this + 16) = v48 - 1;
      }
      else if ( i == v48 )
      {
        *((_DWORD *)this + 16) = 0;
        *((_DWORD *)this + 8) = 0;
      }
    }
    v30 = *((_DWORD *)this + 17);
    if ( v30 > 0 )
      *((_DWORD *)this + 17) = v30 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 8, 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*((LPVOID *)v29 + 1));
      CoTaskMemFree(*((LPVOID *)v29 + 2));
      CZeroInitNew::operator delete(v29, (const struct std::nothrow_t *)0x28);
    }
  }
LABEL_53:
  if ( v62
    || ((v31 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v32 = 0) : (v32 = *v31), v32 < 2 * *((_DWORD *)this + 18) - 1) )
  {
    v33 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v33 )
      v34 = *(_DWORD *)v33;
    else
      v34 = 0;
    v35 = v34 - 1;
    if ( v35 >= 0 )
    {
      v36 = v35;
      v37 = *((_QWORD *)v33 + 1) + 8LL * v35;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v37 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
          break;
        --v35;
        v37 -= 8LL;
        --v36;
      }
      while ( v36 >= 0 );
    }
    inserted = DPA_InsertPtr(v33, v35 + 1, InstanceWithEvent);
    if ( inserted != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
      v39 = *((_QWORD *)this + 6);
      *(_DWORD *)(v39 + 100) = 1;
      SetTimer(*(HWND *)(v39 + 24), 1uLL, 0x1F4u, 0LL);
      if ( *((_DWORD *)this + 8) )
      {
        v52 = *((_DWORD *)this + 16);
        if ( inserted <= v52 )
          *((_DWORD *)this + 16) = v52 + 1;
      }
      else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0 )
      {
        v43 = InstanceWithEvent[1];
        v44 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
        v65 = 0LL;
        v45 = STORAGE_SHGetDesktopFolderWorker(&v65);
        if ( v45 >= 0 )
          v45 = SHCompareIDs(v65, 0x10000000LL, v44, v43, 0LL);
        v46 = v65;
        if ( v65 )
        {
          v65 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v46->lpVtbl->Release)(v46);
        }
        if ( !v45 )
        {
          *((_DWORD *)this + 8) = 1;
          *((_DWORD *)this + 16) = inserted;
        }
      }
    }
  }
  ++*((_DWORD *)this + 17);
LABEL_66:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(InstanceWithEvent[1]);
    CoTaskMemFree(InstanceWithEvent[2]);
    CZeroInitNew::operator delete(InstanceWithEvent, (const struct std::nothrow_t *)0x28);
  }
  return 1LL;
}
