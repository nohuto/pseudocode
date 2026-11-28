/*
 * XREFs of ?IsMetadataReady@CAutoPlayParams@@CG_NPBG@Z @ 0x69ACBABC
 * Callers:
 *     ?MetadataStateCallback@CAutoPlayParams@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x69ACBB70 (-MetadataStateCallback@CAutoPlayParams@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CAutoPlayParams::IsMetadataReady(void *this)
{
  bool v1; // bl
  _DWORD *v2; // esi
  _BYTE *v3; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-34h]
  const struct _GUID *v6; // [esp+4h] [ebp-30h]
  _DWORD *v7; // [esp+Ch] [ebp-28h] BYREF
  int v8; // [esp+10h] [ebp-24h] BYREF
  _BYTE v9[20]; // [esp+14h] [ebp-20h] BYREF
  int v10; // [esp+28h] [ebp-Ch]
  int v11; // [esp+2Ch] [ebp-8h]

  v1 = 0;
  qmemcpy(v9, DEVPKEY_DeviceSetup_InstallInProgress, sizeof(v9));
  v10 = 0;
  v11 = 0;
  if ( (int)DevGetObjectProperties(2, this, 0, 1, v9, &v8, &v7) >= 0 )
  {
    v2 = v7;
    if ( v8 == 1 && v7[4] == 2 )
    {
      if ( IsEqualGUID(v5, v6) )
      {
        if ( v2[7] == 17 )
        {
          if ( v2[8] )
          {
            v3 = (_BYTE *)v2[9];
            if ( v3 )
              v1 = *v3 == 0;
          }
        }
      }
    }
    DevFreeObjectProperties(v8, v2);
  }
  return v1;
}
