/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QAEJUtagWINDOWPLACEMENT@@@Z @ 0x1022ABC0
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YGJPAPAUIOcclusionBasedApplicationViewPosition@@AAUtagWINDOWPLACEMENT@@@Z @ 0x10229BA2 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPosition *this,
        struct tagWINDOWPLACEMENT a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v9; // [esp-4h] [ebp-4Ch]
  POINT v10[5]; // [esp+1Ch] [ebp-2Ch] BYREF

  v10[0].x = a2.flags;
  v10[0].y = a2.showCmd;
  v10[1] = a2.ptMinPosition;
  v10[2] = a2.ptMaxPosition;
  *(RECT *)&v10[3].x = a2.rcNormalPosition;
  qmemcpy((char *)this + 52, v10, 0x28u);
  v2 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = *((_DWORD *)this + 19);
  *((_DWORD *)this + 7) = *((_DWORD *)this + 20);
  *((_DWORD *)this + 8) = *((_DWORD *)this + 21);
  *((_DWORD *)this + 9) = *((_DWORD *)this + 22);
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_9;
  v4 = v3 - 1;
  if ( !v4 )
  {
LABEL_8:
    v7 = 1;
    goto LABEL_11;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = 3;
LABEL_10:
    v7 = v9;
    goto LABEL_11;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_9:
    v9 = 2;
    goto LABEL_10;
  }
  if ( v6 == 2 )
    goto LABEL_8;
  v7 = 0;
LABEL_11:
  *((_DWORD *)this + 10) = v7;
  *((_DWORD *)this + 12) = (*((_DWORD *)this + 13) >> 1) & 1;
  return 0;
}
