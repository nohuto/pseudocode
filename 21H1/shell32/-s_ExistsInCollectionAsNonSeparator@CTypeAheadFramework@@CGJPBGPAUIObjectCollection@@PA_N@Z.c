/*
 * XREFs of ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CGJPBGPAUIObjectCollection@@PA_N@Z @ 0x69CAB259
 * Callers:
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPAI2@Z @ 0x69CAB0C7 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV-$CCoSimpleArray.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator@<eax>(
        void *a1@<edx>,
        const wchar_t *a2@<ecx>,
        unsigned __int16 *a3,
        struct IObjectCollection *a4,
        bool *a5)
{
  const unsigned __int16 *v5; // edi
  int v6; // esi
  unsigned int i; // ebx
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, LPVOID *); // edi
  unsigned int v12; // [esp+14h] [ebp-20h] BYREF
  void *v13; // [esp+18h] [ebp-1Ch]
  unsigned int v14; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID pv; // [esp+20h] [ebp-14h] BYREF
  void *v16[3]; // [esp+24h] [ebp-10h] BYREF
  int v17; // [esp+30h] [ebp-4h]

  v13 = a1;
  v5 = a3;
  *(_BYTE *)a3 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         &v14);
  if ( v6 >= 0 )
  {
    for ( i = 0; i < v14; ++i )
    {
      if ( *(_BYTE *)v5 )
        break;
      v16[0] = 0;
      v17 = 0;
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v13 + 16))(
             *(_DWORD *)(*(_DWORD *)v13 + 16),
             v13,
             i,
             &_GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
             v16);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16[0] + 32))(
               *(_DWORD *)(*(_DWORD *)v16[0] + 32),
               v16[0],
               &v12);
        if ( v6 >= 0 && !v12 )
        {
          pv = 0;
          LOBYTE(v17) = 1;
          v8 = v16[0];
          v9 = *(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v16[0] + 12);
          CoTaskMemFree(0);
          v6 = v9(v9, v8, &pv);
          if ( v6 < 0 )
          {
            v5 = a3;
          }
          else
          {
            v5 = a3;
            if ( !__o__wcsicmp(a2, (const wchar_t *)pv) )
              *(_BYTE *)a3 = 1;
          }
          LOBYTE(v17) = 2;
          CoTaskMemFree(pv);
        }
      }
      v17 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
    }
  }
  return v6;
}
