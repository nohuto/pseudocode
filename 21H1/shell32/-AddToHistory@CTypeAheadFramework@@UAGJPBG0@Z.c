/*
 * XREFs of ?AddToHistory@CTypeAheadFramework@@UAGJPBG0@Z @ 0x69CA8F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __stdcall CTypeAheadFramework::AddToHistory(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, const unsigned __int16 *, const unsigned __int16 *, GUID *, unsigned int *); // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, int *, int, int); // ecx
  unsigned int v7[4]; // [esp+10h] [ebp-10h] BYREF

  if ( !*((_BYTE *)this + 24) )
    return -2147418113;
  v3 = 0;
  if ( (*((_BYTE *)this + 36) & 1) != 0 && a2 && *a2 )
  {
    v7[0] = 0;
    v7[3] = 0;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, const unsigned __int16 *, GUID *, unsigned int *))(**((_DWORD **)this + 15) + 24);
    v3 = v4(v4, *((_DWORD *)this + 15), a2, a3, &_GUID_85788d00_6807_11d0_b810_00c04fd706ec, v7);
    if ( v3 >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int *, int, int))(**((_DWORD **)this + 7) + 12);
      v3 = v5(v5, *((_DWORD *)this + 7), v7[0], TOID_SearchHistoryStoreQuery, -1, 0x10000000);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
  return v3;
}
