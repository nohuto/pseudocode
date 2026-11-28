/*
 * XREFs of _lambda_1211f0d462f896258916c7e5174e7939_::_lambda_1211f0d462f896258916c7e5174e7939_ @ 0x69994E1E
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x69ADF0DA (-LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 */

int __thiscall lambda_1211f0d462f896258916c7e5174e7939_::_lambda_1211f0d462f896258916c7e5174e7939_(
        int this,
        int a2,
        int a3,
        _DWORD *a4)
{
  int result; // eax

  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(a2);
  *(_DWORD *)(this + 4) = *(_DWORD *)a3;
  result = this;
  *(_DWORD *)a3 = 0;
  *(_BYTE *)(this + 8) = 0;
  *(_BYTE *)(a3 + 4) = 1;
  *(_DWORD *)(this + 12) = *a4;
  *(_DWORD *)(this + 16) = a4[1];
  *(_DWORD *)(this + 20) = a4[2];
  *(_DWORD *)(this + 24) = a4[3];
  return result;
}
