/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x69A38830
 * Callers:
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@@Z @ 0x69A3CA94 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@PAUIServiceProvider@@@Z @ 0x69A41068 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x69A3746C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?IsAgile@@YG_NPAUIUnknown@@@Z @ 0x69A38020 (-IsAgile@@YG_NPAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x69A38083 (-Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SGXK@Z @ 0x69A38725 (-Revoke@GlobalInterfaceTable@@SGXK@Z.c)
 */

struct IUnknown *__stdcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // ebx
  int v4; // [esp-4h] [ebp-2Ch]
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  unsigned int *v6; // [esp+4h] [ebp-24h]
  void *v7; // [esp+10h] [ebp-18h]
  void *v8; // [esp+10h] [ebp-18h]
  struct IUnknown v9; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v2 = a2;
  if ( a2 )
  {
    if ( !IsAgile((_DWORD **)this) || IsAgile(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      Microsoft::WRL::ComPtr<IUnknown>::operator=((CSafeServiceSite **)this + 4, (CSafeServiceSite *)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      return 0;
    }
    else
    {
      v9.__vftable = 0;
      v2 = (struct IUnknown *)GlobalInterfaceTable::Marshal((int)a2, &v9, v5, v6);
      if ( (int)v2 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v8 = (void *)*((_DWORD *)this + 3);
        *((struct IUnknown *)this + 3) = v9;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( v8 )
          GlobalInterfaceTable::Revoke(v8);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v9.__vftable = 0;
    v10 = 0;
    v4 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(&v9, v4);
    v7 = (void *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 3) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( v7 )
      GlobalInterfaceTable::Revoke(v7);
    else
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v9);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v9);
  }
  return v2;
}
