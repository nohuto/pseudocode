/*
 * XREFs of ?PublishUsersFoldersToSelf@@YGX_N@Z @ 0x69CECD27
 * Callers:
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z @ 0x69BA37F0 (-s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?_CreateUserFoldersObjectCollection@@YGJABU_GUID@@PAPAX@Z @ 0x69CECF8D (-_CreateUserFoldersObjectCollection@@YGJABU_GUID@@PAPAX@Z.c)
 */

void __usercall PublishUsersFoldersToSelf(int a1@<ebx>, int a2@<esi>)
{
  int v2; // eax
  int v3; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-8h]
  void *v5; // [esp+0h] [ebp-8h]
  LPVOID ppv; // [esp+4h] [ebp-4h] BYREF

  if ( _CreateUserFoldersObjectCollection(v4, (void **)ppv) >= 0 )
  {
    if ( CoCreateInstance(
           &_GUID_cff9990b_6414_43f1_a526_14ea5eeafbda,
           0,
           1u,
           &_GUID_559b1911_d3af_486e_b8bc_242b24df0114,
           &ppv) >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, void *, int, int))(*(_DWORD *)ppv + 36))(
             *(_DWORD *)(*(_DWORD *)ppv + 36),
             ppv,
             0,
             v5,
             a1,
             a2);
      if ( v2 < 0
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          24,
          (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v2);
      }
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 40))(
             *(_DWORD *)(*(_DWORD *)ppv + 40),
             ppv,
             0);
      if ( v3 < 0
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_Sd(
          25,
          (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          L"publish",
          v3);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
}
