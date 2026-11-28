/*
 * XREFs of ?CoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69B6B333
 * Callers:
 *     ?RemoveZoneInfo@CFilePropSheetPageHelper@@UAGJPBG@Z @ 0x69B74FD0 (-RemoveZoneInfo@CFilePropSheetPageHelper@@UAGJPBG@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AndLoadFromFile@@YGJPAUIUnknown@@PBGKABU_GUID@@PAPAX@Z @ 0x69A60B47 (-_AndLoadFromFile@@YGJPAUIUnknown@@PBGKABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CoCreateInstanceAndLoadFromFile@<eax>(
        int a1@<edx>,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct IUnknown *v6; // ecx
  HRESULT v7; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-14h]
  void **v10; // [esp+4h] [ebp-10h]
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)a3 = 0;
  v7 = CoCreateInstance(&CLSID_PersistentZoneIdentifier, 0, 0x4001u, &_GUID_cd45f185_1b21_48e2_967b_ead743a8914e, &ppv);
  if ( v7 >= 0 )
  {
    v7 = _AndLoadFromFile(
           a1,
           (_DWORD **)ppv,
           v6,
           (const unsigned __int16 *)&_GUID_cd45f185_1b21_48e2_967b_ead743a8914e,
           a3,
           v9,
           v10);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
