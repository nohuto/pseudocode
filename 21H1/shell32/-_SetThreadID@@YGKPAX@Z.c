/*
 * XREFs of ?_SetThreadID@@YGKPAX@Z @ 0x69967ED0
 * Callers:
 *     ?_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z @ 0x699287D6 (-_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DllGetClassObject@12 @ 0x699382A0 (_DllGetClassObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __stdcall _SetThreadID(char *a1)
{
  int v1; // ebx
  HRESULT ClassObject; // eax
  HRESULT v3; // ebx
  int v4; // eax
  const IID *const *v5; // ecx
  DWORD result; // eax
  LPVOID *v7; // [esp-4h] [ebp-18h]
  DWORD *v8; // [esp-4h] [ebp-18h]
  const struct _GUID *v9; // [esp+0h] [ebp-14h]
  const struct _GUID *v10; // [esp+4h] [ebp-10h]
  IID *rclsid; // [esp+Ch] [ebp-8h] BYREF

  if ( *((_DWORD *)a1 + 1) )
    **((_DWORD **)a1 + 1) = GetCurrentThreadId();
  v1 = 3 * *(_DWORD *)a1;
  rclsid = *(GUID **)((char *)&off_69D4198C + v1 * 4);
  v7 = (LPVOID *)(a1 + 8);
  if ( IsEqualGUID(v9, v10) )
    ClassObject = DllGetClassObject(off_69D41988[v1], &_GUID_00000001_0000_0000_c000_000000000046, v7);
  else
    ClassObject = CoCreateInstance(rclsid, 0, 1u, &_GUID_00000001_0000_0000_c000_000000000046, v7);
  v3 = ClassObject;
  if ( ClassObject >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, IID **))(**((_DWORD **)a1 + 2) + 12))(
           *(_DWORD *)(**((_DWORD **)a1 + 2) + 12),
           *((_DWORD *)a1 + 2),
           0,
           &_GUID_00000001_0000_0000_c000_000000000046,
           &rclsid);
    v8 = (DWORD *)(a1 + 16);
    v5 = (const IID *const *)&off_69D41988[3 * *(_DWORD *)a1];
    if ( v4 >= 0 )
    {
      v3 = CoRegisterClassObject(*v5, (LPUNKNOWN)rclsid, 4u, 1u, v8);
      (*(void (__thiscall **)(_DWORD, IID *))(rclsid->Data1 + 8))(*(_DWORD *)(rclsid->Data1 + 8), rclsid);
    }
    else
    {
      v3 = CoRegisterClassObject(*v5, *((LPUNKNOWN *)a1 + 2), 4u, 1u, v8);
    }
  }
  result = 0;
  *((_DWORD *)a1 + 3) = v3;
  return result;
}
