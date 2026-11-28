/*
 * XREFs of ?_GetDiscRecorderVolumeName@CCDBurn@@CGJPAUIDiscRecorder2@@PAGI@Z @ 0x69A3004F
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z @ 0x69A2FE07 (-_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCDBurn::_GetDiscRecorderVolumeName@<eax>(
        char *a1@<edx>,
        int a2@<ecx>,
        struct IDiscRecorder2 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // esi
  unsigned int v8; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-Ch]
  BSTR bstrString; // [esp+8h] [ebp-8h] BYREF

  *(_WORD *)a1 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, BSTR *))(*(_DWORD *)a2 + 72))(
         *(_DWORD *)(*(_DWORD *)a2 + 72),
         a2,
         &bstrString);
  if ( v6 >= 0 )
  {
    StringCchCopyW(260, a1, bstrString, v8, v9);
    SysFreeString(bstrString);
  }
  return v6;
}
