/*
 * XREFs of ?Load@CAutomationCM@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69B87680
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InitNew@CAutomationCM@@UAGJXZ @ 0x69B87560 (-InitNew@CAutomationCM@@UAGJXZ.c)
 */

HRESULT __stdcall CAutomationCM::Load(CAutomationCM *this, IPropertyBag *propBag, struct IErrorLog *a3)
{
  va_list v3; // edi
  HRESULT Str; // ebx
  int v5; // ecx
  HDSA v6; // eax
  _DWORD *v7; // eax
  int v8; // ecx
  int v9; // eax
  BSTR bstrString; // [esp+30h] [ebp-50h] BYREF
  BSTR v12; // [esp+34h] [ebp-4Ch] BYREF
  VARIANTARG pitem; // [esp+38h] [ebp-48h] BYREF
  GUID value; // [esp+4Ch] [ebp-34h] BYREF
  unsigned __int16 v15[16]; // [esp+5Ch] [ebp-24h] BYREF

  v3 = (va_list)this;
  CAutomationCM::InitNew(this);
  Str = PSPropertyBag_ReadGUID(propBag, L"CLSID", &value);
  if ( Str >= 0 )
  {
    Str = _SHCoCreateInstance(
            &value,
            0,
            0x401u,
            1,
            *((_DWORD *)this + 8) != 0 ? 2 : 0,
            &_GUID_00020400_0000_0000_c000_000000000046,
            (LPVOID *)this + 4);
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadBSTR(propBag, L"method", &bstrString);
      if ( Str >= 0 )
      {
        v5 = *((_DWORD *)this + 4);
        v12 = bstrString;
        Str = (*(int (__thiscall **)(_DWORD, int, GUID *, BSTR *, int, _DWORD, char *))(*(_DWORD *)v5 + 20))(
                *(_DWORD *)(*(_DWORD *)v5 + 20),
                v5,
                &GUID_NULL,
                &v12,
                1,
                0,
                (char *)this + 24);
        SysFreeString(bstrString);
        if ( Str >= 0 )
        {
          v6 = DSA_Create(16, 4);
          *((_DWORD *)this + 13) = v6;
          if ( v6 )
          {
            while ( 1 )
            {
              v7 = (_DWORD *)*((_DWORD *)v3 + 13);
              v8 = v7 ? *v7 : 0;
              if ( v8 >= 1000 )
                break;
              v9 = v7 ? *v7 : 0;
              StringCchPrintfW(v3, v15, 16, L"param%d", v9 + 1);
              pitem.llVal = 0LL;
              *(_QWORD *)&pitem.vt = 8LL;
              v3 = (va_list)this;
              if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IPropertyBag *__hidden, LPCOLESTR, VARIANT *, IErrorLog *), IPropertyBag *, unsigned __int16 *, VARIANTARG *, _DWORD))propBag->Read)(
                     propBag->Read,
                     propBag,
                     v15,
                     &pitem,
                     0) < 0 )
                break;
              if ( g_pfn_DSA_InsertItem(*((HDSA *)this + 13), 0x7FFFFFFF, &pitem) < 0 )
              {
                VariantClear(&pitem);
                goto LABEL_16;
              }
            }
          }
          else
          {
LABEL_16:
            Str = -2147024882;
          }
          if ( Str >= 0 )
          {
            Str = PSPropertyBag_ReadStr(propBag, L"command", (LPWSTR)v3 + 28, 260);
            if ( Str >= 0 )
            {
              Str = SHLoadIndirectString((PCWSTR)v3 + 28, (PWSTR)v3 + 28, 0x104u, 0);
              if ( Str >= 0 && PSPropertyBag_ReadBSTR(propBag, L"properties", (BSTR *)v3 + 5) >= 0 )
              {
                PSPropertyBag_ReadStr(propBag, L"propertiestext", (LPWSTR)v3 + 288, 260);
                SHLoadIndirectString((PCWSTR)v3 + 288, (PWSTR)v3 + 288, 0x104u, 0);
              }
            }
          }
        }
      }
    }
  }
  *((_DWORD *)v3 + 7) = Str >= 0;
  return Str;
}
