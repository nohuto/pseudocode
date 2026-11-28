/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$FindEx@VCEdgeUiInputFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QBEJABVCEdgeUiInputFinder@@ABV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAII@Z @ 0x10232829 (--$FindEx@VCEdgeUiInputFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V-.c)
 */

int __stdcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, int **a2)
{
  int v2; // ecx
  int v3; // ebx
  int *v4; // edi
  int **v5; // eax
  tagPOINT Point; // [esp+8h] [ebp-18h] BYREF
  _DWORD v8[2]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF
  int **v10; // [esp+1Ch] [ebp-4h] BYREF

  v10 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
  v3 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::FindEx<CEdgeUiInputFinder>(
         (_DWORD *)this + 54,
         v2,
         &v10,
         &v9,
         v2);
  if ( a2 )
    ((void (__thiscall *)(int, int **))(*a2)[2])((*a2)[2], a2);
  if ( v3 >= 0 )
  {
    GetPhysicalCursorPos(&Point);
    v10 = (int **)WindowFromPhysicalPoint(Point);
    v4 = v8;
    v8[0] = 2;
    v8[1] = 3;
    while ( 1 )
    {
      v9 = *v4;
      v5 = (int **)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + v9 + 35) + 12))(
                     *(_DWORD *)(**((_DWORD **)this + v9 + 35) + 12),
                     *((_DWORD *)this + v9 + 35));
      if ( v10 == v5 )
        break;
      if ( ++v4 == &v9 )
        return v3;
    }
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + v9 + 35) + 40))(
             *(_DWORD *)(**((_DWORD **)this + v9 + 35) + 40),
             *((_DWORD *)this + v9 + 35),
             0);
  }
  return v3;
}
