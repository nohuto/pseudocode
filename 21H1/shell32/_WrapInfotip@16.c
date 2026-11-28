/*
 * XREFs of _WrapInfotip@16 @ 0x69CBD36B
 * Callers:
 *     ?GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69AF36B0 (-GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB2E50 (-GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall WrapInfotip(int a1, int a2, unsigned int a3, _DWORD **a4)
{
  int result; // eax
  void *v7; // [esp+10h] [ebp-8h] BYREF
  void *v8; // [esp+14h] [ebp-4h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a4)(
         **a4,
         a4,
         &_GUID_da22171f_70b4_43db_b38f_296741d1494c,
         &v8) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v8 + 16))(
      *(_DWORD *)(*(_DWORD *)v8 + 16),
      v8,
      a3,
      1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a4)(
             **a4,
             a4,
             &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v7);
  if ( result >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD, int, int))(*(_DWORD *)v7 + 12))(
      *(_DWORD *)(*(_DWORD *)v7 + 12),
      v7,
      0,
      a1,
      a2);
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return result;
}
