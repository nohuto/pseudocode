/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z @ 0x100B8910
 * Callers:
 *     ?QueryConnectedObjects@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100B88F0 (-QueryConnectedObjects@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100B8E70 (-QueryConnectedObjects@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100BDBC0 (-QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C2A90 (-QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z @ 0x100B8B80 (-QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryService@CLayoutManager@@UAGJABU_GUID@@0PAPAX@Z @ 0x10100360 (-QueryService@CLayoutManager@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
int __thiscall AgileProfferServiceImpl::QueryService(RTL_SRWLOCK *this, struct _GUID *a2, struct _GUID *a3, void **a4)
{
  CImmersiveShellComponent *v5; // esi
  _DWORD *Ptr; // edi
  _DWORD *v7; // ebx
  _DWORD *v8; // ecx
  GUID *v9; // edx
  unsigned int v10; // esi
  bool v11; // cf
  unsigned int v13; // ebx
  void *v14; // eax
  int (*v15)(CLayoutManager *__hidden, const struct _GUID *, const struct _GUID *, void **); // esi
  int Service; // eax
  CImmersiveShellComponent *v17; // [esp-28h] [ebp-7Ch]
  const char *v18; // [esp-24h] [ebp-78h]
  GUID *v19; // [esp-20h] [ebp-74h]
  int v20; // [esp-14h] [ebp-68h] BYREF
  CImmersiveShellComponent *v21; // [esp+10h] [ebp-44h] BYREF
  unsigned int v22; // [esp+14h] [ebp-40h]
  void (__stdcall *v23)(PSRWLOCK); // [esp+18h] [ebp-3Ch] BYREF
  CImmersiveShellComponent *v24; // [esp+1Ch] [ebp-38h] BYREF
  void (__stdcall *v25)(PSRWLOCK); // [esp+20h] [ebp-34h] BYREF
  IID *riid; // [esp+24h] [ebp-30h]
  void **ppvOut; // [esp+28h] [ebp-2Ch]
  GUID *guidService; // [esp+2Ch] [ebp-28h]
  CImmersiveShellComponent *v29; // [esp+30h] [ebp-24h] BYREF
  GUID v30; // [esp+34h] [ebp-20h] BYREF
  int *v31; // [esp+44h] [ebp-10h]
  int v32; // [esp+50h] [ebp-4h]

  v31 = &v20;
  riid = a3;
  v32 = 0;
  guidService = a2;
  ppvOut = a4;
  *a4 = 0;
  v22 = 0;
  v5 = (CImmersiveShellComponent *)&this[4];
  LOBYTE(v32) = 1;
  v29 = (CImmersiveShellComponent *)&this[4];
  AcquireSRWLockShared(this + 4);
  Ptr = this[2].Ptr;
  v7 = this[1].Ptr;
  v30 = *guidService;
  if ( v7 != Ptr )
  {
    do
    {
      v8 = v7;
      v9 = &v30;
      v10 = 12;
      while ( *v8 == v9->Data1 )
      {
        ++v8;
        v9 = (GUID *)((char *)v9 + 4);
        v11 = v10 < 4;
        v10 -= 4;
        if ( v11 )
          goto LABEL_7;
      }
      v7 += 6;
    }
    while ( v7 != Ptr );
LABEL_7:
    v5 = v29;
    if ( v7 != Ptr )
    {
      v13 = v7[5];
      v22 = v13;
      if ( v13 )
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
      if ( v29 )
      {
        v21 = v29;
        v25 = ReleaseSRWLockShared;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v21);
      }
      v19 = &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
      v18 = (const char *)v13;
      v14 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v13 + 12))(*(_DWORD *)(*(_DWORD *)v13 + 12));
      if ( (int)v14 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          v14,
          v13,
          (const char *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (int)&v29);
      }
      else
      {
        LOBYTE(v32) = 2;
        v15 = *(int (**)(CLayoutManager *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v29 + 12);
        if ( (char *)v15 == (char *)CImmersiveShellComponent::QueryService )
        {
          Service = CImmersiveShellComponent::QueryService(v29, guidService, riid, ppvOut);
        }
        else if ( v15 == CLayoutManager::QueryService )
        {
          Service = CLayoutManager::QueryService(v29, guidService, riid, ppvOut);
        }
        else
        {
          Service = ((int (__thiscall *)(int (*)(CLayoutManager *__hidden, const struct _GUID *, const struct _GUID *, void **), CImmersiveShellComponent *, GUID *, IID *, void **))v15)(
                      v15,
                      v29,
                      guidService,
                      riid,
                      ppvOut);
        }
        Ptr = (_DWORD *)Service;
        LOBYTE(v32) = 1;
        if ( v29 )
        {
          v17 = v29;
          (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8));
        }
        if ( Ptr == (_DWORD *)-2147467263 || Ptr == (_DWORD *)-2147467262 )
        {
          LOBYTE(v32) = 0;
          (*(void (__cdecl **)(unsigned int))(*(_DWORD *)v13 + 8))(v13);
          return (int)Ptr;
        }
        if ( (int)Ptr >= 0 )
        {
          LOBYTE(v32) = 0;
          (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          return 0;
        }
      }
      wil::details::in1diag3::_Throw_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
        Ptr,
        (unsigned int)v17,
        v18,
        (int)v19);
      JUMPOUT(0x100B8B7C);
    }
  }
  if ( v5 )
  {
    v24 = v5;
    v23 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
  }
  return -2147467263;
}
