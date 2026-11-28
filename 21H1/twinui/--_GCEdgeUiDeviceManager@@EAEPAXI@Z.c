/*
 * XREFs of ??_GCEdgeUiDeviceManager@@EAEPAXI@Z @ 0x1023248E
 * Callers:
 *     ??_ECEdgeUiDeviceManager@@GM@AEPAXI@Z @ 0x1015A720 (--_ECEdgeUiDeviceManager@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiDeviceManager@@EAE@XZ @ 0x102323DF (--1CEdgeUiDeviceManager@@EAE@XZ.c)
 */

CEdgeUiDeviceManager *__thiscall CEdgeUiDeviceManager::`scalar deleting destructor'(
        CEdgeUiDeviceManager *this,
        char a2)
{
  CEdgeUiDeviceManager::~CEdgeUiDeviceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
