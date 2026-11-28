/*
 * XREFs of ?LoadNameCache@CComTypeInfoHolder@ATL@@QAEJPAUITypeInfo@@@Z @ 0x69C80CF2
 * Callers:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z @ 0x69C7FED5 (-GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QAEPAXI@Z @ 0x69A1D640 (--_Estringdispid@CComTypeInfoHolder@ATL@@QAEPAXI@Z.c)
 */

int __thiscall ATL::CComTypeInfoHolder::LoadNameCache(ATL::CComTypeInfoHolder *this, struct ITypeInfo *a2)
{
  int result; // eax
  signed int v4; // esi
  ATL::CComTypeInfoHolder::stringdispid *v5; // edi
  int v6; // ecx
  HANDLE ProcessHeap; // eax
  char *v8; // eax
  ATL::CComTypeInfoHolder *v9; // eax
  signed int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  OLECHAR *v13; // eax
  _DWORD *v14; // esi
  UINT v15; // eax
  _DWORD *v16; // ecx
  ATL::CComTypeInfoHolder *v17; // eax
  void *v18; // ecx
  SIZE_T v19; // [esp-4h] [ebp-4Ch]
  void *v20; // [esp-4h] [ebp-4Ch]
  unsigned int v21; // [esp-4h] [ebp-4Ch]
  char v22[12]; // [esp+10h] [ebp-38h] BYREF
  signed int v23; // [esp+1Ch] [ebp-2Ch]
  int v24; // [esp+20h] [ebp-28h]
  _DWORD *v25; // [esp+24h] [ebp-24h]
  ATL::CComTypeInfoHolder *v26; // [esp+28h] [ebp-20h]
  unsigned int v27; // [esp+2Ch] [ebp-1Ch] BYREF
  void *lpMem; // [esp+30h] [ebp-18h] BYREF
  BSTR pbstr[4]; // [esp+34h] [ebp-14h] BYREF
  int v30; // [esp+44h] [ebp-4h]

  v26 = this;
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(ITypeInfo *__hidden, TYPEATTR **), struct ITypeInfo *, unsigned int *))a2->GetTypeAttr)(
             a2->GetTypeAttr,
             a2,
             &v27);
  v24 = result;
  if ( result >= 0 )
  {
    v4 = *(unsigned __int16 *)(v27 + 44);
    *((_DWORD *)this + 6) = v4;
    v5 = 0;
    if ( v4 )
    {
      v23 = v4;
      v6 = (12 * (unsigned __int64)(unsigned int)v4) >> 32 != 0 ? -1 : 12 * v4;
      LODWORD(v19) = __CFADD__(v6, 4) ? -1 : v6 + 4;
      ProcessHeap = GetProcessHeap();
      v8 = (char *)HeapAlloc(ProcessHeap, 8u, v19);
      if ( !v8 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v22);
        _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      lpMem = v8;
      v30 = 0;
      v5 = (ATL::CComTypeInfoHolder::stringdispid *)(v8 + 4);
      *(_DWORD *)v8 = v4;
      `eh vector constructor iterator'(
        v8 + 4,
        0xCu,
        v4,
        (void (__thiscall *)(void *))ATL::CComTypeInfoHolder::stringdispid::stringdispid,
        (void (__thiscall *)(void *))ATL::CComBSTR::~CComBSTR);
      v9 = v26;
      v30 = -1;
      v4 = *((_DWORD *)v26 + 6);
    }
    else
    {
      v9 = v26;
    }
    if ( !v4 || v5 )
    {
      v10 = 0;
      v23 = 0;
      if ( v4 <= 0 )
      {
LABEL_18:
        v17 = v26;
      }
      else
      {
        v25 = (_DWORD *)((char *)v5 + 8);
        while ( 1 )
        {
          v24 = ((int (__thiscall *)(HRESULT (__cdecl *)(ITypeInfo *__hidden, UINT, FUNCDESC **), struct ITypeInfo *, signed int, void **))a2->GetFuncDesc)(
                  a2->GetFuncDesc,
                  a2,
                  v10,
                  &lpMem);
          if ( v24 < 0 )
            break;
          pbstr[0] = 0;
          v30 = 1;
          v24 = ((int (__thiscall *)(HRESULT (__cdecl *)(ITypeInfo *__hidden, MEMBERID, BSTR *, BSTR *, DWORD *, BSTR *), struct ITypeInfo *, _DWORD, BSTR *, _DWORD, _DWORD, _DWORD))a2->GetDocumentation)(
                  a2->GetDocumentation,
                  a2,
                  *(_DWORD *)lpMem,
                  pbstr,
                  0,
                  0,
                  0);
          if ( v24 < 0 )
          {
            if ( v5 )
              ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v5, v12);
            v5 = 0;
            v20 = lpMem;
            *((_DWORD *)v26 + 6) = 0;
            ((void (__thiscall *)(void (__cdecl *)(ITypeInfo *__hidden, FUNCDESC *), struct ITypeInfo *, void *))a2->ReleaseFuncDesc)(
              a2->ReleaseFuncDesc,
              a2,
              v20);
            v30 = -1;
            SysFreeString(pbstr[0]);
            goto LABEL_18;
          }
          v13 = pbstr[0];
          v14 = v25;
          pbstr[0] = 0;
          *(v25 - 2) = v13;
          v15 = SysStringLen(v13);
          v16 = lpMem;
          *(v14 - 1) = v15;
          *v14 = *v16;
          ((void (__thiscall *)(void (__cdecl *)(ITypeInfo *__hidden, FUNCDESC *), struct ITypeInfo *, _DWORD *))a2->ReleaseFuncDesc)(
            a2->ReleaseFuncDesc,
            a2,
            v16);
          v30 = -1;
          SysFreeString(pbstr[0]);
          v17 = v26;
          v10 = v23 + 1;
          v25 += 3;
          v23 = v10;
          if ( v10 >= *((_DWORD *)v26 + 6) )
            goto LABEL_19;
        }
        if ( v5 )
          ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v5, v11);
        v17 = v26;
        v5 = 0;
        *((_DWORD *)v26 + 6) = 0;
      }
LABEL_19:
      v21 = v27;
      *((_DWORD *)v17 + 5) = v5;
      ((void (__thiscall *)(void (__cdecl *)(ITypeInfo *__hidden, TYPEATTR *), struct ITypeInfo *, unsigned int))a2->ReleaseTypeAttr)(
        a2->ReleaseTypeAttr,
        a2,
        v21);
      return v24;
    }
    else
    {
      *((_DWORD *)v9 + 6) = 0;
      return -2147024882;
    }
  }
  return result;
}
