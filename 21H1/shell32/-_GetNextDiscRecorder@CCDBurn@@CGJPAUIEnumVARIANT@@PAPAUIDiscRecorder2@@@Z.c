/*
 * XREFs of ?_GetNextDiscRecorder@CCDBurn@@CGJPAUIEnumVARIANT@@PAPAUIDiscRecorder2@@@Z @ 0x69A306E0
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z @ 0x69A2FE07 (-_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateDiscRecorder@CCDBurn@@CGJQAGPAPAUIDiscRecorder2@@@Z @ 0x69A2D516 (-_CreateDiscRecorder@CCDBurn@@CGJQAGPAPAUIDiscRecorder2@@@Z.c)
 */

HRESULT __fastcall CCDBurn::_GetNextDiscRecorder(int a1, _DWORD *a2)
{
  HRESULT DiscRecorder; // esi
  bool v5; // [esp+13h] [ebp-1Dh]
  int v6; // [esp+14h] [ebp-1Ch]
  VARIANTARG pvarg; // [esp+18h] [ebp-18h] BYREF

  v6 = a1;
  *a2 = 0;
  do
  {
    v5 = 0;
    memset(&pvarg, 0, sizeof(pvarg));
    DiscRecorder = (*(int (__thiscall **)(_DWORD, int, int, VARIANTARG *, _DWORD))(*(_DWORD *)a1 + 12))(
                     *(_DWORD *)(*(_DWORD *)a1 + 12),
                     a1,
                     1,
                     &pvarg,
                     0);
    if ( DiscRecorder )
      break;
    if ( pvarg.vt == 8 )
    {
      DiscRecorder = CCDBurn::_CreateDiscRecorder(pvarg.lVal, a2);
      v5 = DiscRecorder == -2147024891;
    }
    else
    {
      DiscRecorder = -2147467259;
    }
    VariantClear(&pvarg);
    a1 = v6;
  }
  while ( v5 );
  return DiscRecorder;
}
