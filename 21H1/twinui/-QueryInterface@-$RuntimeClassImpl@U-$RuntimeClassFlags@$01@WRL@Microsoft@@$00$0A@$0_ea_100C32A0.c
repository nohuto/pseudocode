/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C32A0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10157BC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10157BC0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::QueryInterface(
        int a1,
        int a2,
        _DWORD *a3)
{
  int v3; // esi
  int v4; // edi
  _DWORD *v5; // ecx
  int v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const struct _GUID *v9; // [esp+0h] [ebp-Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-8h]
  const struct _GUID *v12; // [esp+4h] [ebp-8h]
  const struct _GUID *v13; // [esp+4h] [ebp-8h]

  v3 = a1;
  v4 = 0;
  *a3 = 0;
  if ( InlineIsEqualGUID(v8, v11) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return v4;
  }
  if ( *v5 == -360040293
    && v5[1] == *(_DWORD *)&_GUID_ea8a389b_437d_4791_aa14_5dca004bc92a.Data2
    && v5[2] == *(_DWORD *)_GUID_ea8a389b_437d_4791_aa14_5dca004bc92a.Data4
    && v5[3] == *(_DWORD *)&_GUID_ea8a389b_437d_4791_aa14_5dca004bc92a.Data4[4]
    || (v3 = a1 + 4, InlineIsEqualGUID(v9, v12)) )
  {
    *a3 = v3;
LABEL_12:
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    return v4;
  }
  if ( InlineIsEqualGUID(v10, v13) )
  {
    *a3 = v3;
    v6 = 0;
  }
  else
  {
    v6 = -2147467262;
    v3 = 0;
  }
  v4 = v6;
  if ( v6 >= 0 )
    goto LABEL_12;
  return v4;
}
