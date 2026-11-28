/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandlers@@@Z @ 0x69ABAF58
 * Callers:
 *     _SHAssocEnumHandlersForProtocolByApplicationInternal@16 @ 0x69ABBD09 (_SHAssocEnumHandlersForProtocolByApplicationInternal@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QAEJPAUIAssocHandler@@@Z @ 0x69AB7659 (-AppendHandler@CEnumProtocolHandlers@@QAEJPAUIAssocHandler@@@Z.c)
 *     ?SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69AB9F56 (-SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QAEJPBG0PA_NPAY11CH@G@Z @ 0x69C1AAF1 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QAEJPBG0PA_NPAY11CH@G@Z.c)
 *     ?IsBrowserExtension@@YG_NPBG@Z @ 0x69CC406D (-IsBrowserExtension@@YG_NPBG@Z.c)
 */

int __userpurge _FillEnumForProtocolByAppAssocReg@<eax>(
        const unsigned __int16 *a1@<edx>,
        __int16 a2@<cx>,
        _DWORD *a3,
        void **a4,
        const struct CProgidArray *a5,
        struct CEnumProtocolHandlers *a6)
{
  _DWORD *v6; // esi
  char v7; // al
  int v8; // edi
  unsigned int i; // ebx
  CAssocHandler *v10; // esi
  struct IAssocHandler *v12; // [esp-4h] [ebp-40h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-3Ch]
  int v16; // [esp+1Ch] [ebp-20h]
  bool v17; // [esp+26h] [ebp-16h] BYREF
  char v18; // [esp+27h] [ebp-15h]
  CAssocHandler *v19[4]; // [esp+28h] [ebp-14h] BYREF
  int v20; // [esp+38h] [ebp-4h]

  v6 = a3;
  if ( (a2 & 0x2000) != 0 && IsBrowserExtension(v13) )
  {
    v7 = 1;
    v18 = 1;
  }
  else
  {
    v7 = 0;
    v18 = 0;
  }
  v8 = 0;
  v16 = 0;
  for ( i = a3[1] > 1u; i < v6[1]; ++i )
  {
    if ( !v7
      || CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           (CBrowserRegistryCache *)&v17,
           a1,
           *(const unsigned __int16 **)(*v6 + 4 * i),
           &v17,
           0) >= 0
      && v17 )
    {
      v19[0] = 0;
      v20 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
      if ( SHCreateCAssocHandler(*(_DWORD *)(*v6 + 4 * i), v19) >= 0 )
      {
        v10 = v19[0];
        if ( (a2 & 0x1000) != 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)v19[0] + 8) + 12))(
                 *(_DWORD *)(*((_DWORD *)v19[0] + 8) + 12),
                 (char *)v19[0] + 32) )
          {
            v8 = v16;
            goto LABEL_13;
          }
          v6 = a3;
        }
        else
        {
LABEL_13:
          v12 = v10 != 0 ? (struct IAssocHandler *)((unsigned int)v10 + 8) : 0;
          v6 = a3;
          if ( CEnumProtocolHandlers::AppendHandler(a4, (unsigned int)v12, v12) >= 0 )
            v16 = v8 + 1;
        }
      }
      v20 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
      v8 = v16;
    }
    v7 = v18;
  }
  return v8;
}
