/*
 * XREFs of ?_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z @ 0x69C1BE77
 * Callers:
 *     ??$_QueryAllElements@V_lambda_2392555d1ba2be779b5a17caf4afdab3_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_2392555d1ba2be779b5a17caf4afdab3_@@@Z @ 0x69C1AC88 (--$_QueryAllElements@V_lambda_2392555d1ba2be779b5a17caf4afdab3_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     ??$_QueryAllElements@V_lambda_7183f8e88d413a0999f326add8cc641b_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_7183f8e88d413a0999f326add8cc641b_@@@Z @ 0x69C1ADE0 (--$_QueryAllElements@V_lambda_7183f8e88d413a0999f326add8cc641b_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     ??$_QueryAllElements@V_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@Z @ 0x69C1AF38 (--$_QueryAllElements@V_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     ??$_QueryAllElements@V_lambda_9032b440d03cdcf6ff369de4ea607f9b_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_9032b440d03cdcf6ff369de4ea607f9b_@@@Z @ 0x69C1B090 (--$_QueryAllElements@V_lambda_9032b440d03cdcf6ff369de4ea607f9b_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     ??$_QueryAllElements@V_lambda_9acb76f4bb88e8ef13345340d2db806e_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_9acb76f4bb88e8ef13345340d2db806e_@@@Z @ 0x69C1B1F2 (--$_QueryAllElements@V_lambda_9acb76f4bb88e8ef13345340d2db806e_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     ??$_QueryAllElements@V_lambda_ddb512aecc896cebae55467ca0d17334_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_ddb512aecc896cebae55467ca0d17334_@@@Z @ 0x69C1B34A (--$_QueryAllElements@V_lambda_ddb512aecc896cebae55467ca0d17334_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     ?GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z @ 0x69C1B740 (-GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetCachedVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z @ 0x69C1BDFF (-_GetCachedVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z.c)
 *     ?_SetCachedVerbElement@CAssocArray@@AAEXPBGPAUIAssociationElement@@1@Z @ 0x69C1BFE9 (-_SetCachedVerbElement@CAssocArray@@AAEXPBGPAUIAssociationElement@@1@Z.c)
 */

int __thiscall CAssocArray::_GetVerbElement(
        CAssocArray *this,
        unsigned __int16 *a2,
        struct IAssociationElement **a3,
        struct IAssociationElement **a4)
{
  int CachedVerbElement; // ebx
  struct IAssociationElement *v6; // eax
  void *v9; // [esp+1Ch] [ebp-18h] BYREF
  struct IAssociationElement *v10[4]; // [esp+20h] [ebp-14h] BYREF
  int v11; // [esp+30h] [ebp-4h]

  CachedVerbElement = CAssocArray::_GetCachedVerbElement(this, a2, a3, a4);
  if ( CachedVerbElement < 0 )
  {
    v9 = 0;
    v11 = 0;
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 4) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 12),
           *((_DWORD *)this + 4),
           &v9) >= 0 )
    {
      while ( !(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 12))(*(_DWORD *)(*(_DWORD *)v9 + 12), v9) )
      {
        v10[0] = 0;
        LOBYTE(v11) = 1;
        if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, struct IAssociationElement **))(*(_DWORD *)v9 + 16))(
               *(_DWORD *)(*(_DWORD *)v9 + 16),
               v9,
               &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               v10) >= 0 )
        {
          CachedVerbElement = (*(int (__thiscall **)(_DWORD, struct IAssociationElement *, int, unsigned __int16 *, GUID *, struct IAssociationElement **))(*(_DWORD *)v10[0] + 32))(
                                *(_DWORD *)(*(_DWORD *)v10[0] + 32),
                                v10[0],
                                35651598,
                                a2,
                                &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                a3);
          if ( CachedVerbElement >= 0 )
          {
            CAssocArray::_SetCachedVerbElement(this, a2, *a3, v10[0]);
            if ( a4 )
            {
              v6 = v10[0];
              v10[0] = 0;
              *a4 = v6;
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
            break;
          }
        }
        LOBYTE(v11) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  }
  return CachedVerbElement;
}
