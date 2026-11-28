/*
 * XREFs of ??_GContextMenuRenderingData@@QAEPAXI@Z @ 0x69A3B558
 * Callers:
 *     ??1?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@QAE@XZ @ 0x69A3AE1B (--1-$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V-$CSimpleArrayStandardCompareHelper@P.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PBGPAUtagPOINT@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@PAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PAPAU7@@Z @ 0x69D03F35 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

ContextMenuRenderingData *__thiscall ContextMenuRenderingData::`scalar deleting destructor'(
        ContextMenuRenderingData *this,
        unsigned int a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this);
  operator delete(this);
  return this;
}
