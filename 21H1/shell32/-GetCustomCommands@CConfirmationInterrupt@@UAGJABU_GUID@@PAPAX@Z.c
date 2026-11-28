/*
 * XREFs of ?GetCustomCommands@CConfirmationInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD1ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SGJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@ABU_GUID@@PAPAX@Z @ 0x69BD0CA6 (--$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SGJIIW4OPERATION_INTE.c)
 */

int __stdcall CConfirmationInterrupt::GetCustomCommands(
        CConfirmationInterrupt *this,
        const struct _GUID *a2,
        void **a3)
{
  int Instance; // edi
  int v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v7; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-28h]
  void **v9; // [esp+4h] [ebp-28h]
  void *v10; // [esp+14h] [ebp-18h] BYREF
  void *v11[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  Instance = -2147467263;
  *a3 = 0;
  if ( IsEqualGUID(v6, v8) || IsEqualGUID(v7, (const struct _GUID *)v9) )
  {
    v11[0] = 0;
    v12 = 0;
    Instance = CEnumerableObjectCollection::CreateInstance(v11, v7, v9);
    if ( Instance >= 0 )
    {
      v10 = 0;
      LOBYTE(v12) = 1;
      Instance = CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(v4, v4, (int)&v10);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v11[0] + 20))(
                     *(_DWORD *)(*(_DWORD *)v11[0] + 20),
                     v11[0],
                     v10);
        if ( Instance >= 0 )
          Instance = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v11[0])(
                       **(_DWORD **)v11[0],
                       v11[0],
                       a2,
                       a3);
      }
      LOBYTE(v12) = 2;
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  }
  return Instance;
}
