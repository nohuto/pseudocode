/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000FE60
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@VCEdgeUiInputFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEBAJAEBVCEdgeUiInputFinder@@AEBV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000FF30 (--$FindEx@VCEdgeUiInputFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V-.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  __int64 v3; // rdx
  int v4; // edi
  HWND v5; // rax
  tagPOINT *v6; // rbx
  HWND v7; // r14
  __int64 x; // rbp
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp+10h] BYREF

  v10 = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
  v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::FindEx<CEdgeUiInputFinder>(
         (char *)this + 336,
         v3,
         &v10,
         &Point);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v4 >= 0 )
  {
    GetPhysicalCursorPos(&Point);
    v5 = WindowFromPhysicalPoint(Point);
    v10 = 0x300000002LL;
    v6 = (tagPOINT *)&v10;
    v7 = v5;
    while ( 1 )
    {
      x = v6->x;
      if ( v7 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + x + 23) + 24LL))(*((_QWORD *)this
                                                                                                 + x
                                                                                                 + 23)) )
        break;
      v6 = (tagPOINT *)((char *)v6 + 4);
      if ( v6 == &Point )
        return (unsigned int)v4;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + x + 23) + 80LL))(
                           *((_QWORD *)this + x + 23),
                           0LL);
  }
  return (unsigned int)v4;
}
