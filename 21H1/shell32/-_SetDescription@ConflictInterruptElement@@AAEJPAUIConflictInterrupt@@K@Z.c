/*
 * XREFs of ?_SetDescription@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@K@Z @ 0x69B29EAD
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4 (-_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConfl.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

int __thiscall ConflictInterruptElement::_SetDescription(
        ConflictInterruptElement *this,
        struct IConflictInterrupt *a2,
        unsigned int a3)
{
  int (__thiscall *v4)(_DWORD, struct IConflictInterrupt *, LPVOID *); // esi
  int v5; // esi
  unsigned int v6; // edx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // ecx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // eax
  size_t v13; // [esp-4h] [ebp-74h]
  char v14[64]; // [esp+10h] [ebp-60h] BYREF
  int v15; // [esp+50h] [ebp-20h] BYREF
  int v16; // [esp+54h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+58h] [ebp-18h] BYREF
  HLOCAL hMem[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v19; // [esp+6Ch] [ebp-4h]

  pv = 0;
  v19 = 0;
  v4 = *(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, LPVOID *))(*(_DWORD *)a2 + 16);
  CoTaskMemFree(0);
  v5 = v4(v4, a2, &pv);
  if ( v5 >= 0 )
  {
    hMem[0] = 0;
    LOBYTE(v19) = 1;
    if ( a3 <= 1 )
    {
      v15 = 0;
      v16 = 0;
      LODWORD(v13) = 64;
      LOBYTE(v19) = 3;
      memset(v14, 0, v13);
      v5 = (*(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, _DWORD, char *, int *, int *))(*(_DWORD *)a2 + 36))(
             *(_DWORD *)(*(_DWORD *)a2 + 36),
             a2,
             0,
             v14,
             &v15,
             &v16);
      if ( v5 >= 0 )
      {
        LocalFree(hMem[0]);
        v5 = SHFormatMessageArgAlloc(__PAIR64__(v8, v9), 1280, pv, 0, 0, (LPWSTR)hMem, v14[16]);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v16);
      LOBYTE(v19) = 1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v15);
    }
    else
    {
      LocalFree(0);
      v5 = SHFormatMessageArgAlloc(__PAIR64__(v6, v7), 1280, pv, 0, 0, (LPWSTR)hMem, a3);
    }
    if ( v5 >= 0 )
    {
      v10 = StrToID(L"eltConflictInterruptDescription");
      Descendent = DirectUI::Element::FindDescendent(this, v10);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem[0]);
    }
    LOBYTE(v19) = 4;
    LocalFree(hMem[0]);
  }
  v19 = 5;
  CoTaskMemFree(pv);
  return v5;
}
