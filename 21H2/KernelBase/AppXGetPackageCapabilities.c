/*
 * XREFs of AppXGetPackageCapabilities @ 0x18003A180
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180031E5C (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003744C (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x18003A36C (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x180113D1C (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, BOOL *a2, _QWORD *a3, int *a4)
{
  void *v4; // rsi
  int *v5; // r14
  BOOL *v6; // r13
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // r15d
  void **v11; // rdx
  void *v12; // rdi
  int v13; // r12d
  unsigned int v14; // ebx
  unsigned int v15; // edi
  struct _SID_AND_ATTRIBUTES **v16; // rsi
  int v17; // eax
  void *v18; // rax
  int v20; // ebx
  void *v21; // rsi
  void *v22; // r14
  int v23; // ebx
  void *v24; // r12
  int v25; // r12d
  void *v26; // r13
  void *v27; // rbx
  int v28; // [rsp+28h] [rbp-89h]
  void **v29; // [rsp+28h] [rbp-89h]
  HLOCAL *p_hMem; // [rsp+30h] [rbp-81h]
  void **v31; // [rsp+38h] [rbp-79h]
  unsigned int v32; // [rsp+40h] [rbp-71h]
  void **v33; // [rsp+68h] [rbp-49h] BYREF
  void **v34; // [rsp+70h] [rbp-41h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-39h] BYREF
  HLOCAL v36; // [rsp+80h] [rbp-31h] BYREF
  HLOCAL v37; // [rsp+88h] [rbp-29h] BYREF
  void **v38; // [rsp+90h] [rbp-21h] BYREF
  void **v39; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v40[2]; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int v41[2]; // [rsp+A8h] [rbp-9h] BYREF
  unsigned int v42[2]; // [rsp+B0h] [rbp-1h] BYREF
  BOOL v43; // [rsp+B8h] [rbp+7h]
  _OWORD v44[4]; // [rsp+C0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v4 = 0LL;
  v5 = a4;
  v6 = a2;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  v44[0] = 0LL;
  v7 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v44);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v7,
      v28);
    return v8;
  }
  else
  {
    v32 = 0;
    v31 = (void **)&v34;
    p_hMem = &hMem;
    v29 = (void **)((char *)&v33 + 4);
    v37 = 0LL;
    v33 = 0LL;
    v36 = 0LL;
    hMem = 0LL;
    v34 = 0LL;
    v9 = QueryApplicationCapabilitiesEx(*((_QWORD *)&v44[0] + 1), &v37, &v33, &v36);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11B,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v9,
        (int)&v33 + 4);
    }
    else
    {
      v11 = (void **)(unsigned int)v33;
      v43 = HIDWORD(v34) == 2;
      v12 = 0LL;
      *(_QWORD *)&v44[0] = 0LL;
      v13 = (_DWORD)v33 + (_DWORD)v34 + HIDWORD(v33);
      if ( !v13 )
        goto LABEL_12;
      if ( HIDWORD(v34) == 3 )
      {
        LODWORD(p_hMem) = (_DWORD)v34;
        *(_QWORD *)v40 = 0LL;
        v38 = 0LL;
        *(_QWORD *)v41 = 0LL;
        *(_QWORD *)v42 = 0LL;
        LODWORD(v39) = 0;
        v10 = ReservedForLocalUse::MergeProxyCapabilityArray(
                (ReservedForLocalUse *)v37,
                (void **)(unsigned int)v33,
                (unsigned int)v36,
                (void **)HIDWORD(v33),
                (ReservedForLocalUse *)hMem,
                p_hMem,
                (unsigned int)v40,
                &v38,
                v41,
                (void ***)((char *)&v38 + 4),
                v42,
                &v39,
                (unsigned int *)v33);
        if ( v10 < 0 )
        {
          v22 = *(void **)v40;
          v4 = *(void **)v41;
          v27 = *(void **)v42;
        }
        else
        {
          v20 = (int)v38;
          if ( (_DWORD)v38 )
          {
            v21 = *(void **)v40;
            v22 = 0LL;
            if ( v37 != *(HLOCAL *)v40 )
            {
              LocalFree(v37);
              v37 = v21;
            }
            LODWORD(v33) = v20;
            v4 = 0LL;
          }
          else
          {
            v22 = *(void **)v40;
          }
          v23 = HIDWORD(v38);
          if ( HIDWORD(v38) )
          {
            v24 = *(void **)v41;
            if ( v36 != *(HLOCAL *)v41 )
            {
              LocalFree(v36);
              v36 = v24;
            }
            HIDWORD(v33) = v23;
          }
          else
          {
            v4 = *(void **)v41;
          }
          v25 = (int)v39;
          if ( (_DWORD)v39 )
          {
            v26 = *(void **)v42;
            v27 = 0LL;
            if ( hMem != *(HLOCAL *)v42 )
            {
              LocalFree(hMem);
              hMem = v26;
            }
            v6 = a2;
            LODWORD(v34) = v25;
          }
          else
          {
            v25 = (int)v34;
            v27 = *(void **)v42;
          }
          v13 = (_DWORD)v33 + HIDWORD(v33) + v25;
        }
        LocalFree(v27);
        LocalFree(v4);
        LocalFree(v22);
        v11 = (void **)(unsigned int)v33;
        v5 = a4;
      }
      if ( v10 >= 0 )
      {
        v14 = (unsigned int)hMem;
        v15 = (unsigned int)v36;
        v16 = (struct _SID_AND_ATTRIBUTES **)v37;
        Common::GlobalHeap::Free(0LL);
        LODWORD(v31) = (_DWORD)v34;
        LODWORD(v29) = HIDWORD(v33);
        v17 = ReservedForLocalUse::ReallocateCapabilityArray(
                (ReservedForLocalUse *)v44,
                v16,
                (void **)(unsigned int)v33,
                v15,
                v29,
                v14,
                v31,
                v32);
        v11 = (void **)(unsigned int)v33;
        v10 = v17;
        v12 = *(void **)&v44[0];
      }
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v37, v11);
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v36, (void **)HIDWORD(v33));
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)hMem, (void **)(unsigned int)v34);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x172,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v10,
          (int)v29);
      }
      else
      {
LABEL_12:
        v10 = 0;
        *v6 = v43;
        v18 = v12;
        v12 = 0LL;
        *a3 = v18;
        *v5 = v13;
      }
      Common::GlobalHeap::Free(v12);
    }
    LocalFree(hMem);
    LocalFree(v36);
    LocalFree(v37);
    return (unsigned int)v10;
  }
}
