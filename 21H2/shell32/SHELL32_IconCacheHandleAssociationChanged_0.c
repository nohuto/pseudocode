/*
 * XREFs of SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50
 * Callers:
 *     sub_18008CC14 @ 0x18008CC14 (sub_18008CC14.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x1802CC190 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     sub_18003C5A0 @ 0x18003C5A0 (sub_18003C5A0.c)
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_18003C780 @ 0x18003C780 (sub_18003C780.c)
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_18003CF30 @ 0x18003CF30 (sub_18003CF30.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x180049A14 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800829FC @ 0x1800829FC (sub_1800829FC.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18009B38C @ 0x18009B38C (sub_18009B38C.c)
 *     sub_1800AAF2C @ 0x1800AAF2C (sub_1800AAF2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

__int64 SHELL32_IconCacheHandleAssociationChanged_0()
{
  __int64 v0; // rcx
  _DWORD *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rax
  _QWORD *v3; // rbx
  int *v4; // rcx
  int v5; // edi
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // rax
  int *v9; // rax
  int v10; // edi
  unsigned int v11; // ebx
  _RTL_CRITICAL_SECTION *v12; // rax
  int v14; // eax
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v18[24]; // [rsp+50h] [rbp-B8h] BYREF
  int v19; // [rsp+68h] [rbp-A0h]
  __int64 v20; // [rsp+78h] [rbp-90h]

  sub_1800AAF2C(&v17, "HandleAssociationChange");
  v17 = off_1805B3470;
  sub_18003C5A0(&v17);
  v1 = *(_DWORD **)(sub_18003C60C(v0, sub_180110EF0) + 8);
  if ( *v1 > 5u )
  {
    v16 = 0LL;
    LODWORD(v15) = GetCurrentThreadId();
    v14 = sub_18012174C(&v17);
    sub_18003CD74((_DWORD)v1, (unsigned int)&unk_18063DCFF, v20 + 8, v14, (__int64)&v16, (__int64)&v15);
  }
  if ( !v19 )
    sub_180089370(v18);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v2);
  if ( (unsigned int)sub_1800829FC() )
  {
    v3 = qword_180702440;
    v4 = (int *)*((_QWORD *)qword_180702440 + 1);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    v6 = sub_180040E20(v4, 0LL);
    v7 = v5 - 1;
    if ( v5 - 1 >= 0 )
    {
      v8 = v6 + 6;
      do
      {
        *(_DWORD *)(v8 + 2) = -1;
        --v7;
        *(_WORD *)v8 = 0x8000;
        v8 += 24LL;
      }
      while ( v7 >= 0 );
    }
    v9 = (int *)v3[5];
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( (int)++v11 < v10 )
    {
      if ( !(unsigned __int8)sub_18009B38C(v11) )
        sub_18003CF30(v11);
    }
  }
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v12);
  UnDecorator::getTemplateArgumentList(&v17, 0LL);
  v17 = off_1805B3470;
  sub_18003C7DC(&v17);
  return sub_18003C780(&v17);
}
