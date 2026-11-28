/*
 * XREFs of ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z @ 0x698AA659 (-GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z.c)
 *     _lambda_14cc33fa5ecfb31cbbda571187373654_::operator() @ 0x698DD44D (_lambda_14cc33fa5ecfb31cbbda571187373654_--operator().c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ.c)
 *     ?_IsDigitizerAttached@CControlPanelFolder@@CG_NXZ @ 0x698F520E (-_IsDigitizerAttached@CControlPanelFolder@@CG_NXZ.c)
 *     ?IsMobilityCenterEnabledWithOverride@@YGHH@Z @ 0x698F801D (-IsMobilityCenterEnabledWithOverride@@YGHH@Z.c)
 *     ?IsOS_OS_TABLETPC@@YGHXZ @ 0x698F843D (-IsOS_OS_TABLETPC@@YGHXZ.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UAGJABU_GUID@@PAPAX@Z @ 0x69945C60 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsDeviceConnected@@YG_NPBU_GUID@@@Z @ 0x69AF0FAC (-IsDeviceConnected@@YG_NPBU_GUID@@@Z.c)
 *     ?GetInt32Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJ@Z @ 0x69BA9B09 (-GetInt32Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJ@Z.c)
 *     ?_IsIrDASupported@CControlPanelFolder@@CG_NXZ @ 0x69BAA74B (-_IsIrDASupported@CControlPanelFolder@@CG_NXZ.c)
 */

int __stdcall CControlPanelFolder::GetCustomAttributes(
        CControlPanelFolder *this,
        const WCHAR *a2,
        unsigned int a3,
        struct tagControlPanelCategoryInfo *a4,
        unsigned int *a5)
{
  WCHAR *v5; // esi
  int (__stdcall *v7)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // edi
  int v8; // eax
  struct IShellFolder2 *v9; // ecx
  ULONG v10; // edi
  const ITEMIDLIST *v11; // edi
  struct IShellFolder2 *v12; // ecx
  int SystemMetrics; // esi
  int v14; // eax
  bool v15; // zf
  char IsDigitizerAttached; // al
  ULONG v17; // ecx
  char v18; // al
  int v19; // edx
  CAggregatedUnknown::CUnkInner *v20; // [esp-Ch] [ebp-4ACh]
  const struct _tagpropertykey *v21; // [esp+0h] [ebp-4A0h]
  const struct _GUID *v22; // [esp+0h] [ebp-4A0h]
  unsigned int *v23; // [esp+4h] [ebp-49Ch]
  char v24; // [esp+13h] [ebp-48Dh]
  LPCWCH lpString1; // [esp+14h] [ebp-48Ch] BYREF
  void *ppv; // [esp+18h] [ebp-488h] BYREF
  ULONG pcElem; // [esp+1Ch] [ebp-484h] BYREF
  LONG String2[22]; // [esp+20h] [ebp-480h] BYREF
  WCHAR v29[44]; // [esp+78h] [ebp-428h] BYREF
  WCHAR v30[44]; // [esp+D0h] [ebp-3D0h] BYREF
  WCHAR v31[44]; // [esp+128h] [ebp-378h] BYREF
  WCHAR v32[44]; // [esp+180h] [ebp-320h] BYREF
  WCHAR v33[44]; // [esp+1D8h] [ebp-2C8h] BYREF
  WCHAR v34[44]; // [esp+230h] [ebp-270h] BYREF
  WCHAR v35[44]; // [esp+288h] [ebp-218h] BYREF
  WCHAR v36[44]; // [esp+2E0h] [ebp-1C0h] BYREF
  WCHAR v37[44]; // [esp+338h] [ebp-168h] BYREF
  WCHAR v38[44]; // [esp+390h] [ebp-110h] BYREF
  WCHAR v39[44]; // [esp+3E8h] [ebp-B8h] BYREF
  WCHAR v40[46]; // [esp+440h] [ebp-60h] BYREF

  v5 = (WCHAR *)a4;
  pcElem = (ULONG)this;
  lpString1 = a2;
  if ( (a3 & 0x100000) != 0 )
  {
    v7 = (int (__stdcall *)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))***((_DWORD ***)this - 5);
    v20 = (CAggregatedUnknown::CUnkInner *)*((_DWORD *)this - 5);
    v8 = v7 == CAggregatedUnknown::CUnkInner::QueryInterface
       ? CAggregatedUnknown::CUnkInner::QueryInterface(v20, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv)
       : ((int (__thiscall *)(int (__stdcall *)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **), CAggregatedUnknown::CUnkInner *, GUID *, void **))v7)(
           v7,
           v20,
           &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &ppv);
    if ( v8 >= 0 )
    {
      v10 = pcElem;
      if ( !*(_DWORD *)(pcElem + 28) )
        goto LABEL_7;
      if ( a4 )
      {
        v17 = *((_DWORD *)a4 + 12);
        pcElem = v17;
      }
      else
      {
        if ( GetInt32ArrayProperty(
               (int)lpString1,
               (int)ppv,
               v9,
               String2,
               (const struct _tagpropertykey *)v9,
               &pcElem,
               (unsigned int)v21,
               v23) < 0 )
          goto LABEL_7;
        v17 = pcElem;
        v5 = (WCHAR *)String2;
      }
      if ( v5 && v17 )
      {
        v18 = 0;
        v19 = 0;
        v24 = 0;
        while ( !v18 )
        {
          if ( *(_DWORD *)&v5[2 * v19] == *(_DWORD *)(v10 + 28) )
          {
            v18 = 1;
            v24 = 1;
          }
          else
          {
            v18 = v24;
          }
          if ( ++v19 >= v17 )
          {
            if ( !v18 )
              *a5 |= 0x100000u;
            break;
          }
        }
      }
LABEL_7:
      if ( (*a5 & 0x100000) != 0 )
      {
        v11 = (const ITEMIDLIST *)lpString1;
      }
      else
      {
        v11 = (const ITEMIDLIST *)lpString1;
        SystemMetrics = GetSystemMetrics(67);
        if ( SystemMetrics > 0 )
        {
          if ( (pcElem = 0, GetInt32Property(v12, (LONG *)&pcElem, v21, (int *)v23) < 0)
            || SystemMetrics == 1 && (pcElem & 1) == 0
            || (SystemMetrics == 2 || SystemMetrics == 3) && (pcElem & 2) == 0 )
          {
            *a5 |= 0x100000u;
          }
        }
      }
      if ( (*a5 & 0x100000) != 0
        || DisplayNameOfAsString(
             v11,
             (IShellFolder *)ppv,
             (struct IShellFolder *)0x8001,
             (LPWSTR *)&lpString1,
             (unsigned int)v21,
             (unsigned __int16 **)v23) < 0 )
      {
        goto LABEL_25;
      }
      qmemcpy(String2, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}", 0x52u);
      qmemcpy(v29, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}", 0x52u);
      qmemcpy(v33, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}", 0x52u);
      qmemcpy(v34, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}", 0x52u);
      qmemcpy(v30, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}", 0x52u);
      qmemcpy(v31, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}", 0x52u);
      qmemcpy(v32, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}", 0x52u);
      qmemcpy(v35, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}", 0x52u);
      qmemcpy(v36, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}", 0x52u);
      qmemcpy(v37, L"::{ED834ED6-4B5A-4BFE-8F11-A626DCB6A921}", 0x52u);
      qmemcpy(v38, L"::{BF782CC9-5A52-4A17-806C-2A894FFEEAC5}", 0x52u);
      qmemcpy(v39, L"::{5FFAA809-0961-40CF-90A4-58037867FA50}", 0x50u);
      pcElem = (ULONG)&lpString1;
      v39[40] = a5ffaa809096140[40];
      qmemcpy(v40, L"::{995D28E5-A9C1-4A82-8EFB-C1CE53C06F07}", 0x52u);
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)String2, -1, 1) == 2 )
      {
        v14 = IsMobilityCenterEnabledWithOverride();
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, v29, -1, 1) == 2 )
          goto LABEL_29;
        if ( CompareStringOrdinal(lpString1, -1, v30, -1, 1) == 2 )
        {
          IsDigitizerAttached = CControlPanelFolder::_IsDigitizerAttached(2);
LABEL_31:
          v15 = IsDigitizerAttached == 0;
LABEL_28:
          if ( !v15 )
          {
LABEL_24:
            CoTaskMemFree((LPVOID)lpString1);
LABEL_25:
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            goto LABEL_2;
          }
LABEL_29:
          *a5 |= 0x100000u;
          goto LABEL_24;
        }
        if ( CompareStringOrdinal(lpString1, -1, v31, -1, 1) == 2 )
        {
          v14 = IsOS_OS_TABLETPC();
        }
        else
        {
          if ( CompareStringOrdinal(lpString1, -1, v32, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(lpString1, -1, v33, -1, 1) == 2
              || CompareStringOrdinal(lpString1, -1, v34, -1, 1) == 2 )
            {
              IsDigitizerAttached = IsDeviceConnected(v22);
            }
            else if ( CompareStringOrdinal(lpString1, -1, v35, -1, 1) == 2 )
            {
              IsDigitizerAttached = CControlPanelFolder::_IsIrDASupported();
            }
            else
            {
              if ( CompareStringOrdinal(lpString1, -1, v36, -1, 1) != 2 )
              {
                if ( CompareStringOrdinal(lpString1, -1, v37, -1, 1) != 2
                  && !lambda_14cc33fa5ecfb31cbbda571187373654_::operator()((LPCWCH **)&pcElem, v38)
                  && !lambda_14cc33fa5ecfb31cbbda571187373654_::operator()((LPCWCH **)&pcElem, v39)
                  && !lambda_14cc33fa5ecfb31cbbda571187373654_::operator()((LPCWCH **)&pcElem, v40) )
                {
                  goto LABEL_24;
                }
                goto LABEL_29;
              }
              IsDigitizerAttached = CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported();
            }
            goto LABEL_31;
          }
          v14 = IsOS_OS_ANYSERVER();
        }
      }
      v15 = v14 == 0;
      goto LABEL_28;
    }
  }
LABEL_2:
  *a5 &= 0xFFFFFFDD;
  return 0;
}
