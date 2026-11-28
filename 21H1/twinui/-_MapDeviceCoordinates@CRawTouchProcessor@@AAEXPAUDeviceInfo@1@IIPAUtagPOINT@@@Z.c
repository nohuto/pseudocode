/*
 * XREFs of ?_MapDeviceCoordinates@CRawTouchProcessor@@AAEXPAUDeviceInfo@1@IIPAUtagPOINT@@@Z @ 0x10348B8C
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z @ 0x103487C0 (-ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CRawTouchProcessor::_MapDeviceCoordinates(
        CRawTouchProcessor *this,
        struct CRawTouchProcessor::DeviceInfo *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagPOINT *a5)
{
  int v5; // eax
  int v6; // ebx
  int v7; // edx
  int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // edi
  int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // [esp-8h] [ebp-1Ch]
  int v15; // [esp+Ch] [ebp-8h]
  int v16; // [esp+10h] [ebp-4h]

  v5 = *((_DWORD *)a2 + 7);
  v6 = *((_DWORD *)a2 + 8);
  v7 = *((_DWORD *)a2 + 5);
  v8 = *((_DWORD *)a2 + 6);
  v15 = v5;
  v16 = v6;
  switch ( *((_DWORD *)a2 + 10) )
  {
    case 2:
      v10 = a3;
      v9 = v5 + v6 - a4;
      goto LABEL_8;
    case 3:
      v9 = v7 + v8 - a3;
      v10 = v5 + v6 - a4;
      break;
    case 4:
      v9 = a4;
      v10 = v7 + v8 - a3;
LABEL_8:
      v11 = v5 ^ v7;
      v12 = v11 ^ v5;
      v7 = v12 ^ v11;
      v16 = *((_DWORD *)a2 + 6);
      v8 = *((_DWORD *)a2 + 8);
      v15 = v12;
      break;
    default:
      v10 = a4;
      v9 = a3;
      break;
  }
  v13 = MulDiv(v9 - v7, *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1), v8 - v7);
  v14 = *((_DWORD *)a2 + 4) - *((_DWORD *)a2 + 2);
  a5->x = v13 + *((_DWORD *)a2 + 1);
  a5->y = MulDiv(v10 - v15, v14, v16 - v15) + *((_DWORD *)a2 + 2);
}
