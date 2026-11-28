/*
 * XREFs of ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ @ 0x69AE3084
 * Callers:
 *     ?Next@CTopViewCommandEnumerator@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69AE2080 (-Next@CTopViewCommandEnumerator@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?IsEnabledTopView@@YGHABU_GUID@@H@Z @ 0x69AAFF98 (-IsEnabledTopView@@YGHABU_GUID@@H@Z.c)
 *     ?Create@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QAEHH@Z @ 0x69AC83B8 (-Create@-$CDPA_Base@UIPublishedItemDescription@@V-$CTContainer_PolicyRelease@UIPublishedItemDesc.c)
 *     ??0CTopViewSubCommand@@QAE@ABUTOPVIEWKEY@@KW4TVCMODE@@@Z @ 0x69AE0F45 (--0CTopViewSubCommand@@QAE@ABUTOPVIEWKEY@@KW4TVCMODE@@@Z.c)
 *     ?Release@CTopViewSubCommand@@UAGKXZ @ 0x69AE2180 (-Release@CTopViewSubCommand@@UAGKXZ.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AAEJPBG@Z @ 0x69AE300E (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AAEJPBG@Z.c)
 */

HRESULT __thiscall CTopViewCommandEnumerator::_EnsureCommandDPA(CTopViewCommandEnumerator *this)
{
  int appended; // edi
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int v4; // edx
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, GUID *, void **); // ecx
  int v6; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v8; // eax
  int v9; // ecx
  volatile signed __int32 *v10; // esi
  int v11; // ecx
  void *v13; // ecx
  SIZE_T v14; // [esp+10h] [ebp-64h]
  const struct _GUID *v15; // [esp+14h] [ebp-60h]
  int v16; // [esp+18h] [ebp-5Ch]
  const struct _GUID *v17; // [esp+18h] [ebp-5Ch]
  int v18; // [esp+24h] [ebp-50h]
  _BYTE v19[12]; // [esp+2Ch] [ebp-48h] BYREF
  _DWORD v20[8]; // [esp+38h] [ebp-3Ch] BYREF
  void *v21; // [esp+58h] [ebp-1Ch] BYREF
  unsigned int v22; // [esp+5Ch] [ebp-18h] BYREF
  unsigned int v23[4]; // [esp+60h] [ebp-14h] BYREF

  appended = 0;
  if ( !*((_DWORD *)this + 14) )
  {
    if ( CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::Create(
           (HDPA *)this + 14,
           (int)this) )
    {
      v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 12) + 64);
      appended = v3(v3, *((_DWORD *)this + 12), &v22);
      if ( appended >= 0 )
      {
        v4 = 0;
        v18 = 0;
        do
        {
          if ( v4 >= v22 )
            break;
          v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**((_DWORD **)this + 12) + 68);
          appended = v5(v5, *((_DWORD *)this + 12), v4, &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v21);
          if ( appended >= 0 )
          {
            appended = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v21 + 44))(
                         *(_DWORD *)(*(_DWORD *)v21 + 44),
                         v21,
                         v23);
            if ( appended >= 0 )
            {
              v20[0] = *((_DWORD *)this + 3);
              v20[1] = *((_DWORD *)this + 4);
              v20[2] = *((_DWORD *)this + 5);
              v20[3] = *((_DWORD *)this + 6);
              v20[4] = v23[0];
              v20[5] = v23[1];
              v20[6] = v23[2];
              v20[7] = v23[3];
              v6 = IsEnabledTopView((const struct _GUID *)HIDWORD(v14), v16) == 0;
              if ( IsEqualGUID(v15, v17) )
                v6 |= 0x10u;
              LODWORD(v14) = 56;
              ProcessHeap = GetProcessHeap();
              v8 = HeapAlloc(ProcessHeap, 8u, v14);
              if ( !v8 )
              {
                std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
                _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
              }
              v10 = CTopViewSubCommand::CTopViewSubCommand(v8, v20, v6, *((_DWORD *)this + 13));
              if ( v10 )
              {
                appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                             (HDPA *)this + 14,
                             (void *)(v10 + 2),
                             v9);
                if ( appended >= 0 )
                  _InterlockedIncrement(v10 + 3);
                CTopViewSubCommand::Release((CTopViewSubCommand *)v10);
                if ( appended >= 0 )
                {
                  v11 = 0;
                  while ( v23[v11] == TOPVIEWID_ByFolder[v11] )
                  {
                    if ( ++v11 == 4 )
                    {
                      appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
                      break;
                    }
                  }
                }
              }
              else
              {
                appended = -2147024882;
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
          }
          v4 = ++v18;
        }
        while ( appended >= 0 );
        if ( (*((_BYTE *)this + 52) & 1) != 0 )
        {
          appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
          if ( appended >= 0 )
            return CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.topviewrestoredefault");
        }
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return appended;
}
