/*
 * XREFs of ?ContainerIDFromDeviceID@@YGJPBGPAU_GUID@@@Z @ 0x69ACA63A
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall ContainerIDFromDeviceID(int a1, unsigned int *a2)
{
  int ObjectProperties; // esi
  int v3; // ebx
  unsigned int *v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v7; // [esp+4h] [ebp-38h]
  int v8; // [esp+Ch] [ebp-30h]
  int v10; // [esp+14h] [ebp-28h] BYREF
  int v11; // [esp+18h] [ebp-24h] BYREF
  _BYTE v12[20]; // [esp+1Ch] [ebp-20h] BYREF
  int v13; // [esp+30h] [ebp-Ch]
  int v14; // [esp+34h] [ebp-8h]

  qmemcpy(v12, &DEVPKEY_Device_ContainerId, sizeof(v12));
  *a2 = GUID_NULL.Data1;
  a2[1] = *(_DWORD *)&GUID_NULL.Data2;
  v13 = 0;
  v14 = 0;
  a2[2] = *(_DWORD *)GUID_NULL.Data4;
  a2[3] = *(_DWORD *)&GUID_NULL.Data4[4];
  ObjectProperties = DevGetObjectProperties(1, a1, 0, 1, v12, &v11, &v10);
  v8 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    v3 = v10;
    if ( v11 == 1 && *(_DWORD *)(v10 + 16) == 2 && IsEqualGUID(v6, v7) && *(_DWORD *)(v3 + 28) == 13 )
    {
      v4 = *(unsigned int **)(v3 + 36);
      *a2 = *v4++;
      a2[1] = *v4++;
      a2[2] = *v4;
      a2[3] = v4[1];
      ObjectProperties = v8;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v11, v3);
  }
  return ObjectProperties;
}
