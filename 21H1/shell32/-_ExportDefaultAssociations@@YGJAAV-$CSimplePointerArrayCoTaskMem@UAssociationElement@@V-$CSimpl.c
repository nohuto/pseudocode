/*
 * XREFs of ?_ExportDefaultAssociations@@YGJAAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x69BD8092
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YGJPBG@Z @ 0x69BD771C (-ExportDefaultAssociationsXml@@YGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PAUAssociationElement@@@@@@QAEJII@Z @ 0x698E4580 (-_EnsureCapacity@-$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUAssoc.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z @ 0x69923004 (-CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z.c)
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AB6D3B (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ?_IsGeneratedProgId@@YG_NPBG@Z @ 0x69BD84B3 (-_IsGeneratedProgId@@YG_NPBG@Z.c)
 */

void *__usercall _ExportDefaultAssociations@<eax>(_DWORD *a1@<ecx>, void **a2@<ebx>, unsigned int a3@<esi>)
{
  void *v3; // esi
  unsigned int v4; // edi
  LSTATUS v5; // eax
  DWORD v6; // ecx
  LSTATUS v7; // eax
  int v8; // ebx
  bool v9; // sf
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, WCHAR *, _DWORD, int, unsigned __int16 **); // edi
  unsigned int v12; // esi
  _WORD *v13; // edi
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  void *v17; // esi
  int (__thiscall *v18)(_DWORD, void *, int, _DWORD, unsigned __int16 **); // edi
  int v19; // eax
  SIZE_T v21; // [esp-8h] [ebp-480h]
  const unsigned __int16 *v22; // [esp+0h] [ebp-478h]
  void **v23; // [esp+4h] [ebp-474h]
  DWORD v24; // [esp+10h] [ebp-468h]
  _WORD *v26; // [esp+18h] [ebp-460h]
  char *v27; // [esp+1Ch] [ebp-45Ch]
  unsigned int v28; // [esp+20h] [ebp-458h]
  unsigned int v29; // [esp+24h] [ebp-454h] BYREF
  HKEY phkResult; // [esp+28h] [ebp-450h] BYREF
  DWORD cchName; // [esp+2Ch] [ebp-44Ch] BYREF
  DWORD cchClass; // [esp+30h] [ebp-448h] BYREF
  unsigned __int16 *v33; // [esp+34h] [ebp-444h] BYREF
  int v34; // [esp+38h] [ebp-440h]
  int v35; // [esp+3Ch] [ebp-43Ch]
  unsigned __int16 *v36; // [esp+40h] [ebp-438h] BYREF
  int v37; // [esp+44h] [ebp-434h]
  int v38; // [esp+48h] [ebp-430h]
  void *v39; // [esp+4Ch] [ebp-42Ch] BYREF
  void *v40; // [esp+50h] [ebp-428h] BYREF
  void *v41; // [esp+54h] [ebp-424h] BYREF
  WCHAR Class[260]; // [esp+58h] [ebp-420h] BYREF
  WCHAR Name[266]; // [esp+260h] [ebp-218h] BYREF
  int v44; // [esp+474h] [ebp-4h]

  v3 = (void *)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 (unsigned int)a1,
                 a2,
                 a3,
                 2u,
                 (int)a1);
  if ( (int)v3 >= 0 )
  {
    v40 = 0;
    v44 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v40);
    v3 = (void *)CApplicationAssociationRegistration::CreateInstance(&_GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &v40);
    if ( (int)v3 >= 0 )
    {
      v4 = 0;
      v28 = 0;
      do
      {
        if ( v4 >= 0x10 )
          break;
        v5 = RegOpenKeyExW(HKEY_CURRENT_USER, *(wchar_t **)((char *)&off_69829360 + v4), 0, 0x20019u, &phkResult);
        v3 = (void *)v5;
        if ( v5 > 0 )
          v3 = (void *)((unsigned __int16)v5 | 0x80070000);
        if ( v3 == (void *)-2147024894 || v3 == (void *)-2147024891 )
        {
          v3 = 0;
        }
        else if ( (int)v3 >= 0 )
        {
          v6 = 0;
          do
          {
            cchName = 260;
            cchClass = 260;
            v24 = v6 + 1;
            v7 = RegEnumKeyExW(phkResult, v6, Name, &cchName, 0, Class, &cchClass, 0);
            v8 = v7;
            v9 = v7 < 0;
            if ( v7 > 0 )
            {
              v8 = (unsigned __int16)v7 | 0x80070000;
              v9 = 1;
            }
            if ( v9 )
              break;
            HIDWORD(v21) = &v29;
            LODWORD(v21) = 1978;
            v8 = CTCoAllocPolicy::Alloc((IMalloc *)1, (int)v3, v21, (unsigned int)v22, v23);
            if ( v8 < 0 )
            {
              v3 = (void *)v29;
            }
            else
            {
              v36 = 0;
              v37 = 0;
              v38 = 0;
              LOBYTE(v44) = 1;
              v10 = v40;
              v11 = *(int (__thiscall **)(_DWORD, void *, WCHAR *, _DWORD, int, unsigned __int16 **))(*(_DWORD *)v40 + 32);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v36);
              v37 = -1;
              v38 = -1;
              if ( v11(v11, v10, Name, *(int *)((char *)&dword_69829364 + v28), 2, &v36) < 0 )
                goto LABEL_38;
              if ( _IsGeneratedProgId(v22) )
                goto LABEL_38;
              v12 = v29;
              v8 = StringCchCopyW(260, (char *)v29, Name, (unsigned int)v22, (const unsigned __int16 *)v23);
              if ( v8 < 0 )
                goto LABEL_38;
              v13 = (_WORD *)(v12 + 1040);
              v26 = (_WORD *)(v12 + 1040);
              v14 = StringCchCopyW(39, (char *)(v12 + 1040), v36, (unsigned int)v22, (const unsigned __int16 *)v23);
              v8 = v14;
              if ( v14 < 0 )
              {
                if ( v14 == -2147024774 )
                {
                  *v13 = 0;
                  v8 = 0;
                }
              }
              else
              {
                *(_WORD *)(v12 + 520) = 0;
                v27 = (char *)(v12 + 520);
                v41 = 0;
                v39 = 0;
                LOBYTE(v44) = 3;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v41);
                v8 = AssocCreateElement(
                       (int)&CLSID_AssocProgidElement,
                       (unsigned int)&_GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                       &v41);
                if ( v8 >= 0 )
                {
                  v16 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *))(*(_DWORD *)v41 + 16))(
                          *(_DWORD *)(*(_DWORD *)v41 + 16),
                          v41,
                          v36);
                  v8 = v16;
                  if ( v16 < 0 )
                  {
                    if ( v16 == -2147023741 )
                    {
                      *v13 = 0;
                      v8 = 0;
                    }
                  }
                  else
                  {
                    v8 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>((_DWORD ***)&v41, (int *)&v39);
                    if ( v8 >= 0 )
                    {
                      v33 = 0;
                      v34 = 0;
                      v35 = 0;
                      LOBYTE(v44) = 4;
                      v17 = v39;
                      v18 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, unsigned __int16 **))(*(_DWORD *)v39 + 12);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
                      v34 = -1;
                      v35 = -1;
                      if ( v18(v18, v17, 35061768, 0, &v33) >= 0 )
                        v8 = StringCchCopyW(260, v27, v33, (unsigned int)v22, (const unsigned __int16 *)v23);
                      LOBYTE(v44) = 5;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
                      v13 = v26;
                    }
                  }
                  v12 = v29;
                }
                Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v39);
                LOBYTE(v44) = 1;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v41);
              }
              if ( v8 < 0
                || !*v13
                || (v8 = 0, v19 = a1[1], v19 == a1[3])
                && (v8 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                           (unsigned int)a1,
                           0,
                           v12,
                           v19 + 1,
                           v15),
                    v8 < 0) )
              {
LABEL_38:
                v3 = (void *)v29;
              }
              else
              {
                ++a1[1];
                if ( *a1 + 4 * a1[1] != 4 )
                  *(_DWORD *)(*a1 + 4 * a1[1] - 4) = v12;
                v3 = 0;
                v29 = 0;
              }
              LOBYTE(v44) = 6;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v36);
              LOBYTE(v44) = 0;
            }
            CoTaskMemFree(v3);
            v6 = v24;
          }
          while ( v8 >= 0 );
          RegCloseKey(phkResult);
          v4 = v28;
          v3 = v8 != -2147024637 ? (void *)v8 : 0;
        }
        v4 += 8;
        v28 = v4;
      }
      while ( (int)v3 >= 0 );
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v40);
  }
  return v3;
}
