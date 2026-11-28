/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PBGPAUtagPOINT@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@PAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PAPAU7@@Z @ 0x69D03F35
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GContextMenuRenderingData@@QAEPAXI@Z @ 0x69A3B558 (--_GContextMenuRenderingData@@QAEPAXI@Z.c)
 *     ??0ContextMenuRenderingData@@QAE@XZ @ 0x69D0364A (--0ContextMenuRenderingData@@QAE@XZ.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YGIPAUtagPOINT@@@Z @ 0x69D03EE7 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YGIPAUtagPOINT@@@Z.c)
 */

int __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        int a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        int **a4,
        int a5,
        char a6,
        ContextMenuRenderingData **a7,
        int a8,
        int a9,
        __int16 a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        HGDIOBJ ho)
{
  ContextMenuRenderingData *v21; // eax
  ContextMenuRenderingData *v22; // esi
  int v23; // edi
  unsigned int v24; // ecx
  int v25; // eax
  int DpiForMonitorFromPoint; // eax
  int v27; // eax
  char v28; // al

  *a7 = 0;
  v21 = (ContextMenuRenderingData *)operator new(0x38u);
  if ( v21 )
    v22 = ContextMenuRenderingData::ContextMenuRenderingData(v21);
  else
    v22 = 0;
  if ( !v22 )
    return -2147024882;
  v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (char **)v22,
          a2,
          0xFFFFFFFF);
  if ( v23 < 0 )
  {
    ContextMenuRenderingData::`scalar deleting destructor'(v22, v24);
    return v23;
  }
  if ( a1 == 1 )
  {
    *((_DWORD *)v22 + 4) = ho != 0 ? 77 : -1;
    DeleteObject(ho);
  }
  else
  {
    *((_DWORD *)v22 + 4) = -1;
    *((_DWORD *)v22 + 5) = ho;
  }
  *((_DWORD *)v22 + 6) = a14;
  *((_DWORD *)v22 + 7) = a15;
  v25 = a5;
  if ( !a5 )
  {
    if ( !a4[1] )
    {
      DpiForMonitorFromPoint = ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(a3);
      goto LABEL_15;
    }
    v25 = **a4;
  }
  DpiForMonitorFromPoint = *(_DWORD *)(v25 + 40);
LABEL_15:
  *((_DWORD *)v22 + 10) = DpiForMonitorFromPoint;
  if ( (a10 & 0x800) != 0 )
  {
    *((_DWORD *)v22 + 3) = 2048;
    v27 = 2560;
  }
  else if ( a13 )
  {
    *((_DWORD *)v22 + 3) = 16;
    v27 = 528;
  }
  else
  {
    *((_DWORD *)v22 + 3) = 0;
    v27 = 512;
  }
  if ( (a10 & 0x200) != 0 )
    *((_DWORD *)v22 + 3) = v27;
  v28 = byte_69D47EF8;
  *((_DWORD *)v22 + 8) = 0;
  *((_BYTE *)v22 + 44) = v28;
  *((_DWORD *)v22 + 9) = a1;
  *((_BYTE *)v22 + 45) = (a6 & 8) != 0;
  *a7 = v22;
  return v23;
}
