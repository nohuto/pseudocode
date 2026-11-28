/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z @ 0x699401CD (-_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z @ 0x69940280 (-_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z.c)
 *     ?Notify@CCollapsingClient@@QAEXPAVCNotifyEvent@@H@Z @ 0x69977189 (-Notify@CCollapsingClient@@QAEXPAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CNotifyEvent@@QAEKXZ @ 0x698F9FF9 (-Release@CNotifyEvent@@QAEKXZ.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MAEHXZ @ 0x6993D990 (-v_IsOutgoingQueueFull@CRegisteredClient@@MAEHXZ.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567 (-ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ??_GCNotifyEvent@@AAEPAXI@Z @ 0x6996D266 (--_GCNotifyEvent@@AAEPAXI@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x69970CA2 (-s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall CCollapsingClient::_MaybeAddEvent(int **this, struct CNotifyEvent *a2, int a3)
{
  CCollapsingClient *v3; // ebx
  int *v4; // eax
  int v5; // eax
  BOOL (__thiscall *v6)(CRegisteredClient *); // esi
  int IsOutgoingQueueFull; // eax
  _DWORD *v8; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v9; // edx
  struct CNotifyEvent *InstanceWithEvent; // eax
  int *v11; // eax
  int v12; // esi
  int v13; // eax
  signed int v14; // ecx
  int v15; // edx
  int v16; // ecx
  unsigned __int16 *v17; // ebx
  unsigned __int16 *v18; // edi
  int v19; // eax
  void *v20; // ecx
  int v21; // edi
  int v22; // esi
  unsigned __int16 *v23; // edx
  unsigned int v24; // ecx
  int v25; // eax
  unsigned __int16 *v26; // edx
  int v27; // esi
  int v28; // eax
  unsigned __int16 *v29; // edx
  unsigned __int16 *v30; // esi
  bool v31; // cf
  unsigned int v32; // ecx
  int v33; // eax
  unsigned int v34; // esi
  _DWORD *v35; // edx
  unsigned int v36; // esi
  int v37; // esi
  int v38; // edi
  unsigned int v39; // ebx
  _DWORD *v40; // edx
  unsigned int v41; // ebx
  volatile signed __int32 *v42; // edi
  PVOID v43; // esi
  int v44; // eax
  int v45; // eax
  signed int *v46; // eax
  struct _DPA *v47; // esi
  int v48; // ecx
  int v49; // ecx
  int v50; // edx
  int inserted; // esi
  int v52; // ecx
  int v53; // eax
  HWND v55; // [esp-10h] [ebp-50h]
  const struct _ITEMIDLIST_ABSOLUTE *v56; // [esp+0h] [ebp-40h]
  unsigned int v57; // [esp+4h] [ebp-3Ch]
  int v58; // [esp+Ch] [ebp-34h]
  int v59; // [esp+10h] [ebp-30h]
  int i; // [esp+14h] [ebp-2Ch]
  void *v61; // [esp+18h] [ebp-28h]
  int v62; // [esp+1Ch] [ebp-24h]
  unsigned int v63; // [esp+20h] [ebp-20h]
  struct CNotifyEvent *p; // [esp+24h] [ebp-1Ch]
  int v65; // [esp+28h] [ebp-18h]
  int v66; // [esp+2Ch] [ebp-14h]
  void *v68; // [esp+34h] [ebp-Ch] BYREF
  void *v69; // [esp+38h] [ebp-8h] BYREF

  v3 = (CCollapsingClient *)this;
  p = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 5);
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v4 = this[8]) == 0 ? (v5 = 0) : (v5 = *v4),
        v5 >= (int)this[11]
     || ((v6 = (BOOL (__thiscall *)(CRegisteredClient *))(*this)[6], v6 != CRegisteredClient::v_IsOutgoingQueueFull)
       ? (IsOutgoingQueueFull = v6((CRegisteredClient *)this))
       : (IsOutgoingQueueFull = CRegisteredClient::v_IsOutgoingQueueFull((CRegisteredClient *)this)),
         IsOutgoingQueueFull)) )
  {
    v58 = 1;
    CNotifyEvent::Release(a2);
    v8 = (_DWORD *)*((_DWORD *)v3 + 8);
    v9 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)a2 + 3);
    if ( v8 && *v8 )
      v9 = *(const struct _ITEMIDLIST_ABSOLUTE **)(*(_DWORD *)(v8[1] + 4 * *v8 - 4) + 12);
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(0, v9, 0, (unsigned int)v56, v57);
    p = InstanceWithEvent;
  }
  else
  {
    InstanceWithEvent = a2;
    v58 = 0;
  }
  if ( !InstanceWithEvent )
    return 1;
  if ( !*((_DWORD *)v3 + 4) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
    CChangeNotify::SuspendResume(*((CIDLNode ***)v3 + 7), 5u, *((struct _ITEMIDLIST_RELATIVE **)v3 + 1), 1);
  v11 = (int *)*((_DWORD *)v3 + 8);
  v12 = 0;
  v65 = 0;
  if ( v11 )
    v13 = *v11;
  else
    v13 = 0;
  v14 = v13 - 1;
  i = v13 - 1;
  while ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v3 + 8) + 4) + 4 * v14);
    v66 = v15;
    if ( p == (struct CNotifyEvent *)v15 )
      goto LABEL_108;
    v16 = *(_DWORD *)p;
    if ( (*(_DWORD *)p & 0x6B81F) != 0 && ((v16 ^ *(_DWORD *)v15) & 0x7FFFFFFF) == 0 )
    {
      v17 = *(unsigned __int16 **)(v15 + 4);
      v18 = (unsigned __int16 *)*((_DWORD *)p + 1);
      if ( v18 && v17 )
      {
        if ( (v16 & 0xC0581E0) == 0 )
        {
          v69 = 0;
          v19 = STORAGE_SHGetDesktopFolderWorker(&v69);
          v20 = v69;
          if ( v19 < 0 )
          {
            v21 = v19;
          }
          else
          {
            v61 = v69;
            v63 = 0x10000000;
            if ( v18 == v17 )
            {
              v21 = 0;
              goto LABEL_59;
            }
            v22 = 0;
            v23 = v18;
            v24 = 2;
            do
            {
              v25 = *v23;
              if ( !(_WORD)v25 )
                break;
              v24 += v25;
              ++v22;
              v23 = (unsigned __int16 *)((char *)v23 + v25);
            }
            while ( v23 );
            v59 = v22;
            v26 = v17;
            v27 = 0;
            v62 = 2;
            do
            {
              v28 = *v26;
              if ( !(_WORD)v28 )
                break;
              v62 += v28;
              ++v27;
              v26 = (unsigned __int16 *)((char *)v26 + v28);
            }
            while ( v26 );
            if ( v59 != v27 || v24 != v62 )
              goto LABEL_54;
            v29 = v18;
            v30 = v17;
            v31 = v24 < 4;
            v32 = v24 - 4;
            if ( v31 )
            {
LABEL_45:
              if ( v32 != -4 )
                goto LABEL_46;
              goto LABEL_53;
            }
            while ( *(_DWORD *)v29 == *(_DWORD *)v30 )
            {
              v29 += 2;
              v30 += 2;
              v31 = v32 < 4;
              v32 -= 4;
              if ( v31 )
                goto LABEL_45;
            }
LABEL_46:
            if ( *(_BYTE *)v29 == *(_BYTE *)v30
              && (v32 == -3
               || *((_BYTE *)v29 + 1) == *((_BYTE *)v30 + 1)
               && (v32 == -2
                || *((_BYTE *)v29 + 2) == *((_BYTE *)v30 + 2)
                && (v32 == -1 || *((_BYTE *)v29 + 3) == *((_BYTE *)v30 + 3)))) )
            {
LABEL_53:
              v20 = v69;
              v21 = 0;
            }
            else
            {
LABEL_54:
              if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v69)(
                     **(_DWORD **)v69,
                     v69,
                     &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v68) < 0 )
                v63 = 0;
              else
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v68 + 8))(*(_DWORD *)(*(_DWORD *)v68 + 8), v68);
              v33 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned __int16 *, unsigned __int16 *))(*(_DWORD *)v61 + 28))(
                      *(_DWORD *)(*(_DWORD *)v61 + 28),
                      v61,
                      v63,
                      v18,
                      v17);
              v20 = v69;
              v21 = v33;
            }
          }
LABEL_59:
          if ( v20 )
          {
            v69 = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
          }
          v15 = v66;
          if ( !v21 )
          {
LABEL_77:
            v37 = *(_DWORD *)(v15 + 8);
            v38 = *((_DWORD *)p + 2);
            if ( !v38 || !v37 )
            {
              v3 = (CCollapsingClient *)this;
              if ( v38 == v37 )
                goto LABEL_108;
              goto LABEL_96;
            }
            if ( (*(_DWORD *)v15 & 0xC0581E0) == 0 )
            {
              v3 = (CCollapsingClient *)this;
              if ( ILIsEqual((LPCITEMIDLIST)v38, *(LPCITEMIDLIST *)(v15 + 8)) )
                goto LABEL_108;
              v15 = v66;
              goto LABEL_96;
            }
            v39 = ILGetSizeAndDepth(*((unsigned __int16 **)p + 2), 0);
            if ( v39 == ILGetSizeAndDepth((unsigned __int16 *)v37, v40) )
            {
              v31 = v39 < 4;
              v41 = v39 - 4;
              if ( v31 )
              {
LABEL_86:
                if ( v41 == -4 )
                  goto LABEL_107;
              }
              else
              {
                while ( *(_DWORD *)v38 == *(_DWORD *)v37 )
                {
                  v38 += 4;
                  v37 += 4;
                  v31 = v41 < 4;
                  v41 -= 4;
                  if ( v31 )
                    goto LABEL_86;
                }
              }
              if ( *(_BYTE *)v38 == *(_BYTE *)v37
                && (v41 == -3
                 || *(_BYTE *)(v38 + 1) == *(_BYTE *)(v37 + 1)
                 && (v41 == -2
                  || *(_BYTE *)(v38 + 2) == *(_BYTE *)(v37 + 2)
                  && (v41 == -1 || *(_BYTE *)(v38 + 3) == *(_BYTE *)(v37 + 3)))) )
              {
LABEL_107:
                v3 = (CCollapsingClient *)this;
LABEL_108:
                v43 = g_pfn_DPA_DeletePtr(*((HDPA *)v3 + 8), i);
                if ( v43 )
                {
                  if ( *((_DWORD *)v3 + 4) )
                  {
                    v44 = *((_DWORD *)v3 + 9);
                    if ( i >= v44 )
                    {
                      if ( i == v44 )
                      {
                        *((_DWORD *)v3 + 9) = 0;
                        *((_DWORD *)v3 + 4) = 0;
                      }
                    }
                    else
                    {
                      *((_DWORD *)v3 + 9) = v44 - 1;
                    }
                  }
                  v45 = *((_DWORD *)v3 + 10);
                  if ( v45 > 0 )
                    *((_DWORD *)v3 + 10) = v45 - 1;
                  if ( !_InterlockedDecrement((volatile signed __int32 *)v43 + 5) )
                  {
                    CoTaskMemFree(*((LPVOID *)v43 + 1));
                    CoTaskMemFree(*((LPVOID *)v43 + 2));
                    operator delete(v43, (const struct std::nothrow_t *)0x18);
                  }
                }
                break;
              }
            }
LABEL_94:
            v15 = v66;
          }
          v3 = (CCollapsingClient *)this;
LABEL_96:
          v12 = v65;
          goto LABEL_97;
        }
        v34 = ILGetSizeAndDepth(*((unsigned __int16 **)p + 1), 0);
        if ( v34 != ILGetSizeAndDepth(v17, v35) )
          goto LABEL_94;
        v31 = v34 < 4;
        v36 = v34 - 4;
        if ( !v31 )
        {
          while ( *(_DWORD *)v18 == *(_DWORD *)v17 )
          {
            v18 += 2;
            v17 += 2;
            v31 = v36 < 4;
            v36 -= 4;
            if ( v31 )
              goto LABEL_67;
          }
          goto LABEL_68;
        }
LABEL_67:
        if ( v36 != -4 )
        {
LABEL_68:
          if ( *(_BYTE *)v18 != *(_BYTE *)v17
            || v36 != -3
            && (*((_BYTE *)v18 + 1) != *((_BYTE *)v17 + 1)
             || v36 != -2
             && (*((_BYTE *)v18 + 2) != *((_BYTE *)v17 + 2) || v36 != -1 && *((_BYTE *)v18 + 3) != *((_BYTE *)v17 + 3))) )
          {
            goto LABEL_94;
          }
        }
        v15 = v66;
        goto LABEL_77;
      }
      if ( v18 == v17 )
        goto LABEL_77;
      v3 = (CCollapsingClient *)this;
    }
LABEL_97:
    v42 = (volatile signed __int32 *)p;
    if ( (*(_DWORD *)p & 0x4000000) == 0
      && (*(_DWORD *)p & 0x2381F) != 0
      && *(_DWORD *)v15 == 4096
      && ILIsParentIncludingHidden((const struct _ITEMIDLIST_ABSOLUTE *)1, v56, v57) )
    {
      v12 = 1;
      v65 = 1;
    }
    v14 = --i;
    if ( v12 )
      goto LABEL_139;
  }
  if ( v58
    || ((v46 = (signed int *)*((_DWORD *)v3 + 8)) == 0 ? (v14 = 0) : (v14 = *v46), v14 < 2 * *((_DWORD *)v3 + 11) - 1) )
  {
    v47 = (struct _DPA *)*((_DWORD *)v3 + 8);
    if ( v47 )
      v48 = *(_DWORD *)v47;
    else
      v48 = 0;
    v49 = v48 - 1;
    if ( v49 >= 0 )
    {
      v50 = *((_DWORD *)v47 + 1) + 4 * v49;
      do
      {
        if ( *(_DWORD *)(*(_DWORD *)v50 + 12) <= *((_DWORD *)p + 3) )
          break;
        v50 -= 4;
        --v49;
      }
      while ( v49 >= 0 );
    }
    v42 = (volatile signed __int32 *)p;
    inserted = DPA_InsertPtr(v47, v49 + 1, p);
    if ( inserted != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)p + 5);
      v52 = *((_DWORD *)v3 + 7);
      v55 = *(HWND *)(v52 + 12);
      *(_DWORD *)(v52 + 56) = 1;
      SetTimer(v55, 0x1F400000001uLL, 0, (TIMERPROC)v56);
      if ( *((_DWORD *)v3 + 4) )
      {
        v53 = *((_DWORD *)v3 + 9);
        if ( inserted <= v53 )
          *((_DWORD *)v3 + 9) = v53 + 1;
      }
      else if ( (*(_DWORD *)p & 0x1000) != 0 && ILIsEqual(*((LPCITEMIDLIST *)v3 + 1), *((LPCITEMIDLIST *)p + 1)) )
      {
        *((_DWORD *)v3 + 4) = 1;
        *((_DWORD *)v3 + 9) = inserted;
      }
    }
  }
  else
  {
    v42 = (volatile signed __int32 *)p;
  }
  ++*((_DWORD *)v3 + 10);
LABEL_139:
  if ( !_InterlockedDecrement(v42 + 5) )
    CNotifyEvent::`scalar deleting destructor'((CNotifyEvent *)v42, v14);
  return 1;
}
